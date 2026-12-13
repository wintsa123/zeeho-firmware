// 功能：调用 strcmp 比较两个字符串。
// 名称：gpiochip_match_name
// 地址：0xc054635c
// 组件：Linux
// 反编译器：Ghidra 12.2

bool gpiochip_match_name(undefined4 *param_1,char *param_2)

{
  int iVar1;

  iVar1 = strcmp((char *)*param_1,param_2);
  return iVar1 == 0;
}
