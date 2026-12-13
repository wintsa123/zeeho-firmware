// 功能：功能未能确认。
// 名称：FUN_000122e8
// 地址：0x122e8
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

ulonglong FUN_000122e8(int param_1)

{
  uint uVar1;

  uVar1 = (*(uint *)(param_1 + 4) & 0x7ff00000) + 0xfcc00000;
  if ((int)uVar1 < 1) {
    uVar1 = (int)-uVar1 >> 0x14;
    if (0x13 < (int)uVar1) {
      if ((int)uVar1 < 0x33) {
        uVar1 = 1 << (0x33 - uVar1 & 0xff);
      }
      else {
        uVar1 = 1;
      }
      return (ulonglong)uVar1;
    }
    uVar1 = 0x80000 >> (uVar1 & 0xff);
  }
  return (ulonglong)uVar1 << 0x20;
}
