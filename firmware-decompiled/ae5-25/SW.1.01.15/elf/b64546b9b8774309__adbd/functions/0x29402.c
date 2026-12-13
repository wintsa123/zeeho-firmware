// 功能：调用 memset 按字节填充内存。
// 名称：FUN_00029402
// 地址：0x29402
// 组件：adbd
// 反编译器：Ghidra 12.2

void FUN_00029402(undefined4 *param_1,undefined4 param_2)

{
  memset(param_1,0,8);
  *param_1 = param_2;
  param_1[1] = *param_1;
  return;
}
