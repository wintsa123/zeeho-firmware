// 功能：alarmtimer 挂起路径：取下一个 alarm 到期时间，换算为 RTC 时间并与当前 RTC 比较，配置/取消 RTC 定时器后返回挂起时长。
// 名称：alarmtimer_suspend
// 地址：0xc044daa8
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 alarmtimer_suspend(void)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  undefined1 *puVar7;
  uint uVar8;
  uint uStack_58;
  int iStack_54;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;

  iVar6 = _DAT_c0840d44;
  uVar5 = _DAT_c0840d40;
  iVar1 = _DAT_c0840d18;
  disableIRQinterrupts();
  _DAT_c0840d40 = 0;
  _DAT_c0840d44 = 0;
  disableIRQinterrupts();
  puVar7 = &DAT_c0840d1c;
  if (_DAT_c0840d18 != 0) {
    do {
      disableIRQinterrupts();
      iVar4 = *(int *)(puVar7 + 4);
      if (iVar4 != 0) {
        uVar3 = *(uint *)(iVar4 + 0x10);
        iVar4 = *(int *)(iVar4 + 0x14);
        (**(code **)(puVar7 + 8))(&uStack_58);
        uVar8 = uVar3 - uStack_58;
        iVar4 = (iVar4 - iStack_54) - (uint)(uVar3 < uStack_58);
        if (uVar5 == 0 && iVar6 == 0 ||
            (int)((iVar4 - iVar6) - (uint)(uVar8 < uVar5)) < 0 !=
            (SBORROW4(iVar4,iVar6) != SBORROW4(iVar4 - iVar6,(uint)(uVar8 < uVar5)))) {
          uVar5 = uVar8;
          iVar6 = iVar4;
        }
      }
      puVar7 = puVar7 + 0x10;
    } while (puVar7 != (undefined1 *)0xc0840d3c);
    if (uVar5 != 0 || iVar6 != 0) {
      if ((int)(-(uint)(1999999999 < uVar5) - iVar6) < 0 ==
          (SBORROW4(0,iVar6) != SBORROW4(-iVar6,(uint)(1999999999 < uVar5)))) {
        uVar2 = 0xfffffff0;
      }
      else {
        rtc_timer_cancel(iVar1,0xc0840d48);
        rtc_read_time(iVar1,&uStack_4c);
        rtc_tm_to_ktime(&uStack_58,uStack_4c,uStack_48,uStack_44,uStack_40,uStack_3c,uStack_38,
                        uStack_34,uStack_30,uStack_2c);
        uVar2 = rtc_timer_start(iVar1,0xc0840d48,uStack_58 + uVar5,
                                iVar6 + iStack_54 + (uint)CARRY4(uStack_58,uVar5),0,0);
      }
      return uVar2;
    }
  }
  return 0;
}
