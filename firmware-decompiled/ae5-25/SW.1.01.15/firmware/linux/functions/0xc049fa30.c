// 功能：将 *param_1 | 0x1000000 写入 *param_1。
// 名称：d_set_fallthru
// 地址：0xc049fa30
// 组件：Linux
// 反编译器：Ghidra 12.2

void d_set_fallthru(uint *param_1)

{
  *param_1 = *param_1 | 0x1000000;
  return;
}
