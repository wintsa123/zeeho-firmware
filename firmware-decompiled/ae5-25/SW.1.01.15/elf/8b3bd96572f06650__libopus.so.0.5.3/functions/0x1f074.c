// 功能：调用 memset 按字节填充内存。
// 名称：FUN_0001f074
// 地址：0x1f074
// 组件：libopus.so.0.5.3
// 反编译器：Ghidra 12.2

undefined4 FUN_0001f074(undefined4 *param_1)

{
  memset(param_1,0,0x10a4);
  param_1[0x252] = 1;
  *param_1 = 0x10000;
  FUN_0001e934(param_1);
  FUN_000243f4(param_1);
  return 0;
}
