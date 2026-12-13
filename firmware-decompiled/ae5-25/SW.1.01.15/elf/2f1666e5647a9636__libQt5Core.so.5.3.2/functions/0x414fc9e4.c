// 功能：功能未能确认；可见对 qAllocMore 的调用。
// 名称：FUN_414fc9e4
// 地址：0x414fc9e4
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

uint FUN_414fc9e4(int param_1)

{
  uint uVar1;

  uVar1 = qAllocMore(param_1 << 2,0x10);
  return uVar1 >> 2;
}
