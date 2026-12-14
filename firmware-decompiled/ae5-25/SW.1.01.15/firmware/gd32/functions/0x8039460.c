// 功能：把输入指针所指的值写入 0x20007a88，返回零。
// 名称：FUN_08039460
// 地址：0x8039460
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_08039460(undefined4 *param_1)

{
  _DAT_20007a88 = *param_1;
  return 0;
}
