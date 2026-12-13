// 功能：功能未能确认；可见对 ATOMIC_READ 的调用。
// 名称：rtw_mlme_ignore_chan
// 地址：0x2de4e
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

uint rtw_mlme_ignore_chan(int param_1,uint param_2)

{
  uint uVar1;

  uVar1 = ATOMIC_READ(param_1 + 0x40f4);
  if (param_2 < 0x23) {
    uVar1 = uVar1 & 1;
  }
  else {
    uVar1 = 0;
  }
  if (uVar1 == 0) {
    uVar1 = ATOMIC_READ(param_1 + 0x40f4);
    uVar1 = (uVar1 & 3) >> 1;
    if (param_2 < 0x24) {
      uVar1 = 0;
    }
  }
  return uVar1;
}
