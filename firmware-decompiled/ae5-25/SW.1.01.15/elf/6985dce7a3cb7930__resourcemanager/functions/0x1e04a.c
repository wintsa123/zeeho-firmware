// 功能：调用 strcmp 比较两个字符串。
// 名称：FUN_0001e04a
// 地址：0x1e04a
// 组件：resourcemanager
// 反编译器：Ghidra 12.2

int FUN_0001e04a(undefined4 param_1,undefined4 *param_2,undefined4 *param_3)

{
  int iVar1;
  int iVar2;
  char *__s2;
  char *__s1;

  __s1 = (char *)*param_3;
  __s2 = (char *)*param_2;
  iVar1 = strcmp(__s1,__s2);
  iVar2 = strcmp(__s2,__s1);
  return (iVar2 >> 0x1f) - (iVar1 >> 0x1f);
}
