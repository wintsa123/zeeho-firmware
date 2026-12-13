// 功能：将 *param_1 | 0x80 写入 *param_1。
// 名称：FUN_08012a76
// 地址：0x8012a76
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_08012a76(uint *param_1)

{
  *param_1 = *param_1 | 0x80;
  return;
}
