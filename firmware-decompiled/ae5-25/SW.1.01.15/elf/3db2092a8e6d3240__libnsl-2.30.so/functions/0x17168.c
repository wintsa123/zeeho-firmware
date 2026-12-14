// 功能：实现 nis_modify_entry：处理相关业务逻辑；调用 strlen、calloc、__create_ib_request、nis_leaf_of_r、nis_local_principal，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：nis_modify_entry
// 地址：0x17168
// 组件：libnsl-2.30.so
// 反编译器：Ghidra 12.2

nis_result * nis_modify_entry(const_nis_name __name,nis_object *__obj,uint __flags)

{
  int iVar1;
  size_t sVar2;
  nis_result *pnVar3;
  ib_request *__req;
  nis_object *pnVar4;
  nis_error nVar5;
  uint32_t uVar6;
  nis_name pcVar7;
  uint uVar8;
  nis_name pcVar9;
  nis_name *ppcVar10;
  undefined4 auStack_80 [4];
  char *local_70;
  nis_object *local_6c;
  nis_object local_68;

  sVar2 = strlen(__name);
  uVar8 = sVar2 + 0x1b & 0xfffffff8;
  iVar1 = uVar8 * -2;
  local_70 = (char *)((int)auStack_80 + (0x10 - uVar8));
  pnVar3 = calloc(1,0x24);
  if (pnVar3 != (nis_result *)0x0) {
    __req = (ib_request *)__create_ib_request(__name,__flags);
    if (__req == (ib_request *)0x0) {
      pnVar3->status = NIS_BADNAME;
      return pnVar3;
    }
    local_6c = __obj + 1;
    pnVar4 = &local_68;
    do {
      pcVar9 = __obj->zo_owner;
      ppcVar10 = &__obj->zo_group;
      uVar6 = (__obj->zo_oid).mtime;
      pcVar7 = __obj->zo_name;
      (pnVar4->zo_oid).ctime = (__obj->zo_oid).ctime;
      (pnVar4->zo_oid).mtime = uVar6;
      pnVar4->zo_name = pcVar7;
      pnVar4->zo_owner = pcVar9;
      __obj = (nis_object *)ppcVar10;
      pnVar4 = (nis_object *)&pnVar4->zo_group;
    } while ((nis_object *)ppcVar10 != local_6c);
    if ((local_68.zo_name == (char *)0x0) || (*local_68.zo_name == '\0')) {
      local_68.zo_name = nis_leaf_of_r(__name,local_70,sVar2 + 0x14);
    }
    if ((local_68.zo_owner == (char *)0x0) || (*local_68.zo_owner == '\0')) {
      local_68.zo_owner = nis_local_principal();
    }
    if ((local_68.zo_group == (char *)0x0) || (*local_68.zo_group == '\0')) {
      local_68.zo_group = nis_local_group();
    }
    local_68.zo_domain =
         nis_domain_of_r(__name,(char *)((int)auStack_80 + iVar1 + 0x10),sVar2 + 0x14);
    pnVar4 = nis_clone_object(&local_68,(nis_object *)0x0);
    (__req->ibr_obj).ibr_obj_val = pnVar4;
    if (pnVar4 == (nis_object *)0x0) {
      nis_free_request(__req);
      pnVar3->status = NIS_NOMEMORY;
      return pnVar3;
    }
    pcVar7 = __req->ibr_name;
    (__req->ibr_obj).ibr_obj_len = 1;
    *(undefined4 *)((int)auStack_80 + iVar1) = 0x1779d;
    *(nis_result **)((int)auStack_80 + iVar1 + 4) = pnVar3;
    *(undefined4 *)((int)auStack_80 + iVar1 + 8) = 0;
    *(undefined4 *)((int)auStack_80 + iVar1 + 0xc) = 0;
    nVar5 = FUN_0001659c(pcVar7,7,0x17845,__req);
    if (nVar5 != NIS_SUCCESS) {
      pnVar3->status = nVar5;
    }
    nis_free_request(__req);
  }
  return pnVar3;
}
