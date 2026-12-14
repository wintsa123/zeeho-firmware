// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 nlmsg_alloc_simple、nlmsg_append、rtnl_link_fill_info、nla_nest_start、strlen，操作全局量 LAB_0002de42、LAB_0002de74，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0002dda0
// 地址：0x2dda0
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

undefined4
FUN_0002dda0(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4,int *param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  size_t sVar4;
  uint uVar5;
  code *pcVar6;
  char *pcVar7;
  undefined4 local_1c;

  iVar1 = nlmsg_alloc_simple(param_1,param_4);
  if (iVar1 == 0) {
    return 0xfffffffb;
  }
  iVar2 = nlmsg_append(iVar1,param_2,0x10,4);
  if ((iVar2 < 0) || (iVar2 = rtnl_link_fill_info(iVar1,param_3), iVar2 != 0)) goto LAB_0002de42;
  uVar5 = *(uint *)(param_3 + 0x24);
  if ((*(uint *)(param_3 + 0x20) & 0x1000000) == 0) {
    if ((uVar5 & 0x80) != 0 || (*(uint *)(param_3 + 0x20) & 0x40000) != 0) {
LAB_0002de74:
      iVar2 = nla_nest_start(iVar1,0x12);
      if (iVar2 == 0) goto LAB_0002de42;
      uVar5 = *(uint *)(param_3 + 0x24);
      if ((*(uint *)(param_3 + 0x20) & 0x40000) != 0) {
        pcVar7 = *(char **)(param_3 + 700);
        sVar4 = strlen(pcVar7);
        iVar3 = nla_put(iVar1,1,sVar4 + 1,pcVar7);
        if ((iVar3 < 0) ||
           (((*(int *)(param_3 + 0x2c4) != 0 &&
             (pcVar6 = *(code **)(*(int *)(param_3 + 0x2c4) + 0x20), pcVar6 != (code *)0x0)) &&
            (iVar3 = (*pcVar6)(iVar1,param_3), iVar3 < 0)))) goto LAB_0002de42;
        uVar5 = *(uint *)(param_3 + 0x24);
      }
      if ((uVar5 & 0x80) != 0) {
        pcVar7 = *(char **)(param_3 + 0x2c0);
        sVar4 = strlen(pcVar7);
        iVar3 = nla_put(iVar1,4,sVar4 + 1,pcVar7);
        if (iVar3 < 0) goto LAB_0002de42;
      }
      nla_nest_end(iVar1,iVar2);
      uVar5 = *(uint *)(param_3 + 0x24);
    }
  }
  else {
    local_1c = *(undefined4 *)(param_3 + 0x398);
    iVar2 = nla_put(iVar1,0x1b,4,&local_1c);
    if (iVar2 < 0) goto LAB_0002de42;
    uVar5 = *(uint *)(param_3 + 0x24);
    if ((uVar5 & 0x80) != 0 || (*(uint *)(param_3 + 0x20) & 0x40000) != 0) goto LAB_0002de74;
  }
  if ((((uVar5 & 2) == 0) || (iVar2 = FUN_0003b014(iVar1,param_3), -1 < iVar2)) &&
     ((iVar2 = FUN_0002d154(param_3,0x2d109,iVar1), -1 < iVar2 &&
      ((iVar2 = nla_nest_start(iVar1,0x1a), iVar2 != 0 &&
       (iVar3 = FUN_0002d154(param_3,&LAB_0002d0b4_1,iVar1), -1 < iVar3)))))) {
    nla_nest_end(iVar1,iVar2);
    *param_5 = iVar1;
    return 0;
  }
LAB_0002de42:
  nlmsg_free(iVar1);
  return 0xfffffff7;
}
