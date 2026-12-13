// 功能：比较两个字符串 并返回调用结果。
// 名称：FUN_000810b4
// 地址：0x810b4
// 组件：adbd
// 反编译器：Ghidra 12.2

int FUN_000810b4(undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;

  iVar1 = strcmp(*(char **)*param_1,*(char **)*param_2);
  return iVar1;
}
