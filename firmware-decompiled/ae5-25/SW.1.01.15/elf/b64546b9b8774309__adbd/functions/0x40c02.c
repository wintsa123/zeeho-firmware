// 功能：按字节填充内存（memset）。
// 名称：FUN_00040c02
// 地址：0x40c02
// 组件：adbd
// 反编译器：Ghidra 12.2

void FUN_00040c02(void *param_1)

{
  memset(param_1,0,0x18);
  return;
}
