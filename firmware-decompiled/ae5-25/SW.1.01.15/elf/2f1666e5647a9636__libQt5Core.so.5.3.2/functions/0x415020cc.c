// 功能：功能未能确认；可见调用方 QLocale::~QLocale。
// 名称：FUN_415020cc
// 地址：0x415020cc
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_415020cc(int *param_1)

{
  int iVar1;

  if (((*param_1 != 0) && (iVar1 = FUN_414d552c(*param_1 + 4), iVar1 == 0)) &&
     ((void *)*param_1 != (void *)0x0)) {
    operator_delete((void *)*param_1);
  }
  return param_1;
}
