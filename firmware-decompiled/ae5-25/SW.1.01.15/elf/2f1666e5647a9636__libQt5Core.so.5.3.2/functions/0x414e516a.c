// 功能：功能未能确认；可见在给定长度内比较字符串的操作。
// 名称：FUN_414e516a
// 地址：0x414e516a
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_414e516a(char *param_1,char *param_2,size_t param_3)

{
  int iVar1;

  if (param_1 == (char *)0x0) {
    return -(uint)(param_2 != (char *)0x0);
  }
  if (param_2 == (char *)0x0) {
    return 1;
  }
  iVar1 = strncmp(param_1,param_2,param_3);
  return iVar1;
}
