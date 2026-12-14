// 功能：实现 rtnl_neigh_build_delete_request：清理、释放相关资源或注销对象；调用 nl_addr_get_family、nlmsg_alloc_simple、nlmsg_append、nlmsg_free、nl_addr_get_len，操作全局量 LAB_00040ca6，根据条件分支处理，读写参数对象字段。
// 名称：rtnl_neigh_build_delete_request
// 地址：0x410c0
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

undefined4 rtnl_neigh_build_delete_request(int param_1,undefined4 param_2,int *param_3)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined2 uStack_2e;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined2 uStack_24;
  undefined1 uStack_22;
  undefined1 uStack_21;

  uStack_28 = *(undefined4 *)(param_1 + 0x2c);
  uStack_2c = 0;
  uStack_22 = 0;
  uStack_21 = 0;
  uStack_24 = 0x80;
  if (*(int *)(param_1 + 0x28) == 7) {
    uStack_2c = 7;
  }
  else {
    if ((*(uint *)(param_1 + 0x20) & 8) == 0) {
      return 0xfffffff2;
    }
    uVar1 = nl_addr_get_family(*(undefined4 *)(param_1 + 0x38));
    uStack_2c = CONCAT31(uStack_2c._1_3_,uVar1);
  }
  if ((*(uint *)(param_1 + 0x20) & 1) != 0) {
    uStack_22 = *(undefined1 *)(param_1 + 0x32);
  }
  if ((*(uint *)(param_1 + 0x20) & 2) != 0) {
    uStack_24 = *(undefined2 *)(param_1 + 0x30);
  }
  iVar2 = nlmsg_alloc_simple(0x1d,param_2);
  if (iVar2 == 0) {
    return 0xfffffffb;
  }
  iVar3 = nlmsg_append(iVar2,&uStack_2c,0xc,4);
  if (iVar3 < 0) {
LAB_00040ca6:
    nlmsg_free(iVar2);
    uVar4 = 0xfffffff7;
  }
  else {
    if (*(int *)(param_1 + 0x28) != 7) {
      uVar4 = nl_addr_get_len(*(undefined4 *)(param_1 + 0x38));
      uVar5 = nl_addr_get_binary_addr(*(undefined4 *)(param_1 + 0x38));
      iVar3 = nla_put(iVar2,1,uVar4,uVar5);
      if (iVar3 < 0) goto LAB_00040ca6;
    }
    uVar6 = *(uint *)(param_1 + 0x20);
    if ((uVar6 & 4) != 0) {
      uVar4 = nl_addr_get_len(*(undefined4 *)(param_1 + 0x34),uVar6 & 4,uVar6,
                              *(undefined4 *)(param_1 + 0x24));
      uVar5 = nl_addr_get_binary_addr(*(undefined4 *)(param_1 + 0x34));
      iVar3 = nla_put(iVar2,2,uVar4,uVar5);
      if (iVar3 < 0) goto LAB_00040ca6;
      uVar6 = *(uint *)(param_1 + 0x20);
    }
    if ((uVar6 & 0x400) != 0) {
      uStack_2e = *(undefined2 *)(param_1 + 0x5c);
      iVar3 = nla_put(iVar2,5,2,&uStack_2e);
      if (iVar3 < 0) goto LAB_00040ca6;
    }
    uVar4 = 0;
    *param_3 = iVar2;
  }
  return uVar4;
}
