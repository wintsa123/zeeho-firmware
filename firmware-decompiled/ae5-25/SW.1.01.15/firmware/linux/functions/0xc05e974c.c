// 功能：将系统时间写入 NTP 同步的 RTC：对纳秒超过 499999999 的时间向上进位到秒，转为 rtc_time，打开 rtc0 设备检查 set_time/set_mmss 能力后调用 rtc_set_time，最后关闭设备。
// 名称：rtc_set_ntp_time
// 地址：0xc05e974c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 rtc_set_ntp_time(uint param_1,int param_2,int param_3,undefined4 param_4)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined1 auStack_34 [40];

  uVar1 = param_1;
  iVar3 = param_2;
  if (499999999 < param_3) {
    uVar1 = param_1 + 1;
    iVar3 = param_2 + (uint)(0xfffffffe < param_1);
  }
  rtc_time64_to_tm(uVar1,iVar3,auStack_34,param_4,param_1,param_2,param_3,param_4);
  iVar3 = rtc_class_open(&DAT_c077b164);
  if (iVar3 == 0) {
    uVar2 = 0xffffffed;
  }
  else {
    iVar4 = *(int *)(iVar3 + 0x154);
    if ((iVar4 == 0) ||
       (((*(int *)(iVar4 + 0x10) == 0 && (*(int *)(iVar4 + 0x20) == 0)) &&
        (*(int *)(iVar4 + 0x24) == 0)))) {
      uVar2 = 0xffffffed;
    }
    else {
      uVar2 = rtc_set_time(iVar3,auStack_34);
    }
    rtc_class_close(iVar3);
  }
  return uVar2;
}
