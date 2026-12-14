// 功能：实现 nis_add：设置、写入或发送数据；调用 strlen、calloc、nis_leaf_of_r、nis_local_principal、nis_local_group，操作全局量 LAB_00017810_1，根据条件分支处理，包含循环遍历。
// 名称：nis_add
// 地址：0x18da8
// 组件：libnsl-2.30.so
// 反编译器：Ghidra 12.2

nis_result * nis_add(const_nis_name name,nis_object *obj)

{
  int iVar1;
  size_t sVar2;
  nis_result *pnVar3;
  nis_error nVar4;
  uint32_t uVar5;
  nis_name pcVar6;
  uint uVar7;
  nis_name pcVar8;
  nis_object *pnVar9;
  nis_name *ppcVar10;
  nis_object *pnVar11;
  undefined4 auStack_90 [4];
  char acStack_80 [4];
  char *local_7c;
  const_nis_name local_74;
  undefined4 local_70;
  nis_object *local_6c;
  nis_object local_68;

  sVar2 = strlen(name);
  uVar7 = sVar2 + 0x1b & 0xfffffff8;
  iVar1 = uVar7 * -2;
  local_7c = acStack_80 + -uVar7;
  pnVar3 = calloc(1,0x24);
  if (pnVar3 == (nis_result *)0x0) {
    return (nis_result *)0x0;
  }
  pnVar9 = obj;
  pnVar11 = &local_68;
  do {
    ppcVar10 = &pnVar9->zo_group;
    uVar5 = (pnVar9->zo_oid).mtime;
    pcVar6 = pnVar9->zo_name;
    pcVar8 = pnVar9->zo_owner;
    (pnVar11->zo_oid).ctime = (pnVar9->zo_oid).ctime;
    (pnVar11->zo_oid).mtime = uVar5;
    pnVar11->zo_name = pcVar6;
    pnVar11->zo_owner = pcVar8;
    pnVar9 = (nis_object *)ppcVar10;
    pnVar11 = (nis_object *)&pnVar11->zo_group;
  } while ((nis_object *)ppcVar10 != obj + 1);
  local_74 = name;
  if ((local_68.zo_name == (char *)0x0) || (*local_68.zo_name == '\0')) {
    local_68.zo_name = nis_leaf_of_r(name,local_7c,sVar2 + 0x14);
  }
  if ((local_68.zo_owner == (char *)0x0) || (*local_68.zo_owner == '\0')) {
    local_68.zo_owner = nis_local_principal();
  }
  if ((local_68.zo_group == (char *)0x0) || (*local_68.zo_group == '\0')) {
    local_68.zo_group = nis_local_group();
  }
  local_68.zo_domain = nis_domain_of_r(name,acStack_80 + iVar1,sVar2 + 0x14);
  local_6c = nis_clone_object(&local_68,(nis_object *)0x0);
  if (local_6c == (nis_object *)0x0) {
    pnVar3->status = NIS_NOMEMORY;
    return pnVar3;
  }
  pcVar6 = local_6c->zo_domain;
  *(undefined4 *)((int)auStack_90 + iVar1) = 0x1779d;
  *(undefined4 *)((int)auStack_90 + iVar1 + 0xc) = 0;
  *(undefined4 *)((int)auStack_90 + iVar1 + 8) = 0x20;
  *(nis_result **)((int)auStack_90 + iVar1 + 4) = pnVar3;
  local_70 = 1;
  nVar4 = FUN_0001659c(pcVar6,2,&LAB_00017810_1,&local_74);
  if (nVar4 != NIS_SUCCESS) {
    pnVar3->status = nVar4;
  }
  nis_destroy_object(local_6c);
  return pnVar3;
}
