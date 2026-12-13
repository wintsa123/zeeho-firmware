// 功能：将 *param_1 & 0xfffffbff | param_2 写入 *param_1。
// 名称：FUN_080123a2
// 地址：0x80123a2
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_080123a2(uint *param_1,uint param_2)

{
  *param_1 = *param_1 & 0xfffffbff | param_2;
  return;
}
