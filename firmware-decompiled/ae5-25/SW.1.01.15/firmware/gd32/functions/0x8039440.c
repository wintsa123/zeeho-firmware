// 功能：把输入指针所指的值写入 0x20007a7c，返回零。
// 名称：FUN_08039440
// 地址：0x8039440
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

undefined4 FUN_08039440(undefined4 *param_1)

{
  DAT_20007a7c = (char)*param_1;
  return 0;
}
