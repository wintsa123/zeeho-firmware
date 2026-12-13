// 功能：功能未能确认；可见对 crc32 的调用。
// 名称：FUN_42054d18
// 地址：0x42054d18
// 组件：libpng16.so.16.37.0
// 反编译器：Ghidra 12.2

void FUN_42054d18(int param_1)

{
  undefined4 uVar1;

  uVar1 = crc32(0,0);
  *(undefined4 *)(param_1 + 0x280) = uVar1;
  return;
}
