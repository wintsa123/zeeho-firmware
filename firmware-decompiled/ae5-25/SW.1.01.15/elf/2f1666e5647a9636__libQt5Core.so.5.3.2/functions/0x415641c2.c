// 功能：功能未能确认；可见调用方 QUrl::setPort。
// 名称：FUN_415641c2
// 地址：0x415641c2
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_415641c2(undefined4 *param_1)

{
  void *pvVar1;

  pvVar1 = (void *)*param_1;
  if (pvVar1 != (void *)0x0) {
    FUN_414d7bdc(pvVar1);
    operator_delete(pvVar1);
  }
  *param_1 = 0;
  return;
}
