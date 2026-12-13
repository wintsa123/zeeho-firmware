// 功能：将 *param_1 & 0xffffdfff 写入 *param_1。
// 名称：FUN_080129d0
// 地址：0x80129d0
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_080129d0(uint *param_1)

{
  *param_1 = *param_1 & 0xffffdfff;
  return;
}
