// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000204c8、FUN_000dc77c、FUN_000dd230、nla_put_u8、nla_put，使用字符串 "nl80211: add_ts request: tsid=%u admitted_tim…"，根据条件分支处理，返回处理结果。
// 名称：FUN_000ddfcc
// 地址：0xddfcc
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_000ddfcc(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                undefined2 param_5)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  int iVar4;

  iVar4 = *param_1;
  FUN_000204c8(2,"nl80211: add_ts request: tsid=%u admitted_time=%u up=%d",param_2,param_5,param_4,
               param_2,param_3);
  iVar1 = FUN_000dc77c(*(undefined4 *)(iVar4 + 0x224));
  if (iVar1 == 0) {
    iVar1 = -0x5f;
  }
  else {
    iVar2 = FUN_000dd230(param_1,0,0x69);
    if ((((iVar2 == 0) || (iVar1 = nla_put_u8(iVar2,0xd2,param_2), iVar1 != 0)) ||
        (iVar1 = nla_put(iVar2,6,6,param_3), iVar1 != 0)) ||
       ((iVar1 = nla_put_u8(iVar2,0xd3,param_4), iVar1 != 0 ||
        (iVar1 = nla_put_u16(iVar2,0xd4,param_5), iVar1 != 0)))) {
      iVar1 = -0x69;
      nlmsg_free(iVar2);
    }
    else {
      iVar1 = FUN_000dc892(iVar4,iVar2,0,0,0,0);
      if (iVar1 != 0) {
        pcVar3 = strerror(-iVar1);
        FUN_000204c8(2,"nl80211: add_ts failed err=%d (%s)",iVar1,pcVar3);
      }
    }
  }
  return iVar1;
}
