// 功能：功能未能确认；可见对 QIcon::QIcon 的调用。
// 名称：FUN_4191c5f8
// 地址：0x4191c5f8
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

QIcon * FUN_4191c5f8(QIcon *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;

  iVar1 = FUN_418cd85a(param_3);
  if (iVar1 != 0) {
    iVar1 = FUN_4191c288(param_2,param_3);
    if (*(int *)(iVar1 + 0x18) != 0) {
      QIcon::QIcon(param_1,(QIcon *)(*(int *)(iVar1 + 0x18) + 4));
      return param_1;
    }
  }
  QIcon::QIcon(param_1);
  return param_1;
}
