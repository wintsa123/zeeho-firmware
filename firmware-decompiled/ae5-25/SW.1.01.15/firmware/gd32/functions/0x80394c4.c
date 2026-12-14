// 功能：把输入指针所指的值写入 0x20007a75，返回零。
// 名称：FUN_080394c4
// 地址：0x80394c4
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

undefined4 FUN_080394c4(undefined4 *param_1)

{
  DAT_20007a75 = (char)*param_1;
  return 0;
}
