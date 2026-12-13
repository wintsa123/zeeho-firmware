// 功能：功能未能确认；可见对 QApplicationPrivate::setPalette_helper 的调用。
// 名称：FUN_41891524
// 地址：0x41891524
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41891524(QPalette *param_1,char *param_2)

{
  if (param_1 == (QPalette *)0x0) {
    return;
  }
  QApplicationPrivate::setPalette_helper(param_1,param_2,false);
  return;
}
