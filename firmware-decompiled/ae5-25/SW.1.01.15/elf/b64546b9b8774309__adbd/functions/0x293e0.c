// 功能：调用 memset 按字节填充内存。
// 名称：FUN_000293e0
// 地址：0x293e0
// 组件：adbd
// 反编译器：Ghidra 12.2

void FUN_000293e0(void *param_1,undefined4 param_2)

{
  memset(param_1,0,8);
  *(undefined4 *)((int)param_1 + 4) = param_2;
  return;
}
