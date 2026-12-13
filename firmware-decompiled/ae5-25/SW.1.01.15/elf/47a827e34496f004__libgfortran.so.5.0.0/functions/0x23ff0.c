// 功能：功能未能确认；可见对 fegetexcept 的调用。
// 名称：FUN_00023ff0
// 地址：0x23ff0
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

uint FUN_00023ff0(void)

{
  uint uVar1;
  uint uVar2;

  uVar1 = fegetexcept();
  uVar2 = uVar1 & 1;
  if ((int)(uVar1 << 0x1e) < 0) {
    uVar2 = uVar2 | 4;
  }
  if ((int)(uVar1 << 0x1d) < 0) {
    uVar2 = uVar2 | 8;
  }
  if ((int)(uVar1 << 0x1c) < 0) {
    uVar2 = uVar2 | 0x10;
  }
  if ((int)(uVar1 << 0x1b) < 0) {
    uVar2 = uVar2 | 0x20;
  }
  return uVar2;
}
