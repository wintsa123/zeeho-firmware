// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000204c8、FUN_000df4b4、nla_nest_start、nla_put_u32、nlmsg_free，使用字符串 "nl80211: Signal monitor threshold=%d hysteres…"，根据条件分支处理，返回处理结果。
// 名称：FUN_000dfa90
// 地址：0xdfa90
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_000dfa90(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;

  uVar4 = *param_1;
  FUN_000204c8(2,"nl80211: Signal monitor threshold=%d hysteresis=%d",param_2,param_3,param_1,
               param_2);
  iVar1 = FUN_000df4b4(param_1,0,0x3f);
  if ((((iVar1 == 0) || (iVar2 = nla_nest_start(iVar1,0x5e), iVar2 == 0)) ||
      (iVar3 = nla_put_u32(iVar1,1,param_2), iVar3 != 0)) ||
     (iVar3 = nla_put_u32(iVar1,2,param_3), iVar3 != 0)) {
    nlmsg_free(iVar1);
    uVar4 = 0xffffffff;
  }
  else {
    nla_nest_end(iVar1,iVar2);
    uVar4 = FUN_000dc892(uVar4,iVar1,0,0,0,0);
  }
  return uVar4;
}
