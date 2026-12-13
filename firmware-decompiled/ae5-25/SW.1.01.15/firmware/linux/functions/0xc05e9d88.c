// 功能：功能未能确认；实时时钟的设置路径（__rtc_set_alarm），调用 rtc_valid_tm、rtc_tm_to_time64、__rtc_read_time。
// 名称：__rtc_set_alarm
// 地址：0xc05e9d88
// 组件：Linux
// 反编译器：Ghidra 12.2

int __rtc_set_alarm(undefined4 *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  code *pcVar3;
  bool bVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined1 auStack_3c [36];

  iVar1 = rtc_valid_tm(param_2 + 4);
  if (iVar1 == 0) {
    uVar5 = rtc_tm_to_time64(param_2 + 4);
    iVar2 = (int)((ulonglong)uVar5 >> 0x20);
    iVar1 = __rtc_read_time(param_1,auStack_3c);
    if (iVar1 == 0) {
      uVar6 = rtc_tm_to_time64(auStack_3c);
      iVar1 = (int)((ulonglong)uVar6 >> 0x20);
      bVar4 = (uint)uVar6 < (uint)uVar5;
      if ((int)((iVar1 - iVar2) - (uint)bVar4) < 0 ==
          (SBORROW4(iVar1,iVar2) != SBORROW4(iVar1 - iVar2,(uint)bVar4))) {
        iVar1 = -0x3e;
      }
      else if (param_1[0x55] == 0) {
        iVar1 = -0x13;
      }
      else {
        pcVar3 = *(code **)(param_1[0x55] + 0x18);
        if (pcVar3 != (code *)0x0) {
          iVar1 = (*pcVar3)(*param_1,param_2);
          return iVar1;
        }
        iVar1 = -0x16;
      }
    }
  }
  return iVar1;
}
