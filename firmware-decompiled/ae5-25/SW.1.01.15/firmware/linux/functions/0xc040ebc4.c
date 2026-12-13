// 功能：功能未能确认；可见比较两个字符串的操作。
// 名称：regs_query_register_offset
// 地址：0xc040ebc4
// 组件：Linux
// 反编译器：Ghidra 12.2

int regs_query_register_offset(char *param_1)

{
  char *__s1;
  int iVar1;
  int *piVar2;

  piVar2 = (int *)&UNK_c06cf26c;
  __s1 = "r0";
  do {
    iVar1 = strcmp(__s1,param_1);
    if (iVar1 == 0) {
      return piVar2[1];
    }
    piVar2 = piVar2 + 2;
    __s1 = (char *)*piVar2;
  } while (__s1 != (char *)0x0);
  return -0x16;
}
