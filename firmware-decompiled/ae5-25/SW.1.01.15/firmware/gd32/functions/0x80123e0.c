// 功能：将 *param_1 | 0x200 写入 *param_1。
// 名称：FUN_080123e0
// 地址：0x80123e0
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_080123e0(uint *param_1)

{
  *param_1 = *param_1 | 0x200;
  return;
}
