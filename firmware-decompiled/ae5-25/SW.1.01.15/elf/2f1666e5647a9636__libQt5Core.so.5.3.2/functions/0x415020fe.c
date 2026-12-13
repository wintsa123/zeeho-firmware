// 功能：功能未能确认；可见调用方 QLocale::QLocale。
// 名称：FUN_415020fe
// 地址：0x415020fe
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_415020fe(int *param_1,int *param_2)

{
  int iVar1;
  void *pvVar2;

  iVar1 = *param_2;
  if (iVar1 != *param_1) {
    if (iVar1 != 0) {
      FUN_414d7b82(iVar1 + 4);
    }
    pvVar2 = (void *)*param_1;
    *param_1 = *param_2;
    if ((pvVar2 != (void *)0x0) && (iVar1 = FUN_414d552c((int)pvVar2 + 4), iVar1 == 0)) {
      operator_delete(pvVar2);
    }
  }
  return param_1;
}
