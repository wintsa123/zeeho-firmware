// 功能：功能未能确认；可见比较两个字符串的操作。
// 名称：FUN_00019d70
// 地址：0x19d70
// 组件：libdirect-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

int FUN_00019d70(int param_1,char *param_2)

{
  int iVar1;

  while ((param_1 != 0 &&
         ((*(char **)(param_1 + 0x18) == (char *)0x0 ||
          (iVar1 = strcmp(*(char **)(param_1 + 0x18),param_2), iVar1 != 0))))) {
    param_1 = *(int *)(param_1 + 4);
  }
  return param_1;
}
