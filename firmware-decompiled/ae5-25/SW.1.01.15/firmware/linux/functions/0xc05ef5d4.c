// 功能：功能未能确认；可见对 __udivsi3、__aeabi_uidivmod 的调用。
// 名称：hal_i2cm_clock_freq_set
// 地址：0xc05ef5d4
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void hal_i2cm_clock_freq_set(int param_1,undefined4 param_2)

{
  uint *puVar1;
  uint uVar2;
  int extraout_r1;

  if (param_1 != 0) {
    return;
  }
  uVar2 = __udivsi3(27000);
  __aeabi_uidivmod(27000,param_2);
  puVar1 = _DAT_c084ad94;
  if (extraout_r1 == 0) {
    uVar2 = uVar2 - 1;
  }
  DataSynchronizationBarrier(0xf);
  DataSynchronizationBarrier(0xe);
  *_DAT_c084ad94 = *_DAT_c084ad94 & 0xf8ffffff;
  DataSynchronizationBarrier(0xf);
  if (uVar2 < 0x800) {
    uVar2 = puVar1[2] & 0xfffff800 | uVar2;
  }
  else {
    uVar2 = puVar1[2] & 0xfffff800 | 0x7ff;
  }
  DataSynchronizationBarrier(0xe);
  _DAT_c084ad94[2] = uVar2;
  return;
}
