// 功能：把输入指针所指的值写入 0x20007a74，返回零。
// 名称：FUN_080394b4
// 地址：0x80394b4
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

undefined4 FUN_080394b4(undefined4 *param_1)

{
  DAT_20007a74 = (char)*param_1;
  return 0;
}
