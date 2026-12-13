// 功能：功能未能确认。
// 名称：decide_wait_for_beacon_timeout
// 地址：0x3de2e
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

uint decide_wait_for_beacon_timeout(int param_1)

{
  uint uVar1;

  uVar1 = param_1 << 2;
  if (19999 < uVar1) {
    uVar1 = 20000;
  }
  if (uVar1 < 6000) {
    uVar1 = 6000;
  }
  return uVar1;
}
