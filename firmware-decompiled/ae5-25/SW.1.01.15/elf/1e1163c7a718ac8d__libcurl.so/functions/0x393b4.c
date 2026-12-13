// 功能：功能未能确认；检查条件 param_1 != 0。
// 名称：FUN_000393b4
// 地址：0x393b4
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

byte FUN_000393b4(int param_1)

{
  byte bVar1;

  bVar1 = 0;
  if (param_1 != 0) {
    bVar1 = *(byte *)(param_1 + 0xe1) & 1;
  }
  return bVar1;
}
