// 功能：将七个连续的 32 位配置字段清零。
// 名称：FUN_08012978
// 地址：0x8012978
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_08012978(undefined4 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[4] = 0;
  return;
}
