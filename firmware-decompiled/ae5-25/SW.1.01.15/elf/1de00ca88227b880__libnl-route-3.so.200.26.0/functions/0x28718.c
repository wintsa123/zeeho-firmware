// 功能：实现 rtnl_addr_build_add_request：设置、写入或发送数据；调用 nl_addr_get_binary_addr、nlmsg_alloc_simple、nlmsg_append、nl_addr_get_len、nla_put，操作全局量 LAB_000285c2、LAB_00028522，根据条件分支处理，读写参数对象字段。
// 名称：rtnl_addr_build_add_request
// 地址：0x28718
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

undefined4 rtnl_addr_build_add_request(int param_1,uint param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  size_t sVar4;
  undefined4 uVar5;
  char *pcVar6;
  uint uVar7;
  undefined4 uVar8;
  undefined2 local_40;
  undefined1 local_3e;
  undefined1 local_3d;
  undefined4 local_3c;
  uint local_38;
  undefined4 local_34;
  undefined8 local_30;

  if ((*(uint *)(param_1 + 0x20) & 0x113) != 0x113) {
    return 0xfffffff2;
  }
  local_40 = *(undefined2 *)(param_1 + 0x28);
  local_3c = *(undefined4 *)(param_1 + 0x30);
  local_3d = 0;
  local_3e = (undefined1)*(undefined4 *)(param_1 + 0x2c);
  if ((*(uint *)(param_1 + 0x20) & 8) == 0) {
    if (((*(char *)(param_1 + 0x28) == '\x02') && ((*(uint *)(param_1 + 0x20) & 0x100) != 0)) &&
       (pcVar6 = (char *)nl_addr_get_binary_addr(*(undefined4 *)(param_1 + 0x38)), *pcVar6 == '\x7f'
       )) {
      local_3d = 0xfe;
    }
    else {
      local_3d = 0;
    }
  }
  else {
    local_3d = *(undefined1 *)(param_1 + 0x2a);
  }
  iVar1 = nlmsg_alloc_simple(0x14,param_2 | 0x400);
  if (iVar1 == 0) {
    return 0xfffffffb;
  }
  iVar2 = nlmsg_append(iVar1,&local_40,8,4);
  if (iVar2 < 0) goto LAB_000285c2;
  uVar7 = *(uint *)(param_1 + 0x20);
  uVar8 = *(undefined4 *)(param_1 + 0x24);
  if ((uVar7 & 0x100) == 0) {
    uVar3 = uVar7 & 0x80;
    if (uVar3 != 0) {
LAB_00028522:
      uVar8 = nl_addr_get_len(*(undefined4 *)(param_1 + 0x34),uVar3,uVar7,uVar8);
      uVar5 = *(undefined4 *)(param_1 + 0x34);
      goto LAB_0002852c;
    }
  }
  else {
    uVar8 = nl_addr_get_len(*(undefined4 *)(param_1 + 0x38),uVar7 & 0x100,uVar7,uVar8);
    uVar5 = nl_addr_get_binary_addr(*(undefined4 *)(param_1 + 0x38));
    iVar2 = nla_put(iVar1,2,uVar8,uVar5);
    if (iVar2 < 0) goto LAB_000285c2;
    uVar7 = *(uint *)(param_1 + 0x20);
    uVar8 = *(undefined4 *)(param_1 + 0x24);
    uVar3 = uVar7 & 0x80;
    if (uVar3 != 0) goto LAB_00028522;
    if ((uVar7 & 0x100) == 0) goto joined_r0x000284f8;
    uVar8 = nl_addr_get_len(*(undefined4 *)(param_1 + 0x38),uVar7 & 0x100,uVar7,uVar8);
    uVar5 = *(undefined4 *)(param_1 + 0x38);
LAB_0002852c:
    uVar5 = nl_addr_get_binary_addr(uVar5);
    iVar2 = nla_put(iVar1,1,uVar8,uVar5);
    if (iVar2 < 0) goto LAB_000285c2;
    uVar7 = *(uint *)(param_1 + 0x20);
    uVar8 = *(undefined4 *)(param_1 + 0x24);
  }
joined_r0x000284f8:
  if ((uVar7 & 0x20) != 0) {
    sVar4 = strlen((char *)(param_1 + 0x58));
    iVar2 = nla_put(iVar1,3,sVar4 + 1,(char *)(param_1 + 0x58));
    if (iVar2 < 0) goto LAB_000285c2;
    uVar7 = *(uint *)(param_1 + 0x20);
    uVar8 = *(undefined4 *)(param_1 + 0x24);
  }
  if ((uVar7 & 0x200) != 0) {
    uVar8 = nl_addr_get_len(*(undefined4 *)(param_1 + 0x3c),uVar7 & 0x200,uVar7,uVar8);
    uVar5 = nl_addr_get_binary_addr(*(undefined4 *)(param_1 + 0x3c));
    iVar2 = nla_put(iVar1,4,uVar8,uVar5);
    if (iVar2 < 0) goto LAB_000285c2;
    uVar7 = *(uint *)(param_1 + 0x20);
  }
  if ((uVar7 & 0x40) != 0) {
    local_38 = *(uint *)(param_1 + 0x48);
    local_34 = *(undefined4 *)(param_1 + 0x4c);
    local_30 = 0;
    iVar2 = nla_put(iVar1,6,0x10,&local_38);
    if (iVar2 < 0) goto LAB_000285c2;
  }
  local_38 = *(uint *)(param_1 + 0x2c);
  if (((local_38 & 0xffffff00) == 0) || (iVar2 = nla_put(iVar1,8,4,&local_38), -1 < iVar2)) {
    *param_3 = iVar1;
    return 0;
  }
LAB_000285c2:
  nlmsg_free(iVar1);
  return 0xfffffff7;
}
