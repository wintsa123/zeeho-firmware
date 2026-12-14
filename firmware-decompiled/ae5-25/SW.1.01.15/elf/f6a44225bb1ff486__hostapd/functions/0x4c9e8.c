// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000337a0、FUN_0004c084、nla_put、nla_put_u16、nlmsg_free，使用字符串 "nl80211: Set STA airtime weight - ifname=%s a…"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0004c9e8
// 地址：0x4c9e8
// 组件：hostapd
// 反编译器：Ghidra 12.2

int FUN_0004c9e8(undefined4 *param_1,undefined1 *param_2,uint param_3)

{
  int iVar1;
  char *pcVar2;
  int iVar3;

  FUN_000337a0(2,
               "nl80211: Set STA airtime weight - ifname=%s addr=%02x:%02x:%02x:%02x:%02x:%02x weight=%u"
               ,param_1 + 6,*param_2,param_2[1],param_2[2],param_2[3],param_2[4],param_2[5],param_3)
  ;
  iVar1 = FUN_0004c084(param_1,0,0x12);
  if (((iVar1 == 0) || (iVar3 = nla_put(iVar1,6,6,param_2), iVar3 != 0)) ||
     (iVar3 = nla_put_u16(iVar1,0x112,param_3 & 0xffff), iVar3 != 0)) {
    iVar3 = -0x69;
    nlmsg_free(iVar1);
  }
  else {
    iVar3 = FUN_0004971e(*param_1,iVar1,0,0,0,0);
    if (iVar3 != 0) {
      pcVar2 = strerror(-iVar3);
      FUN_000337a0(2,"nl80211: SET_STATION[AIRTIME_WEIGHT] failed: ret=%d (%s)",iVar3,pcVar2);
    }
  }
  return iVar3;
}
