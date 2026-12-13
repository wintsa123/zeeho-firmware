// 功能：功能未能确认；实时时钟的更新路径（rtc_update_hrtimer），调用 hrtimer_try_to_cancel、__divsi3、hrtimer_start_range_ns。
// 名称：rtc_update_hrtimer
// 地址：0xc05e9c0c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 rtc_update_hrtimer(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = hrtimer_try_to_cancel(param_1 + 0x228);
  if (iVar1 < 0) {
    uVar2 = 0xffffffff;
  }
  else {
    uVar2 = 0;
    if (param_2 != 0) {
      uVar2 = __divsi3(1000000000,*(undefined4 *)(param_1 + 0x1b8));
      hrtimer_start_range_ns(param_1 + 0x228,1,uVar2,0,0,0,1);
      return 0;
    }
  }
  return uVar2;
}
