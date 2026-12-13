// 功能：功能未能确认；可见对 QObject::blockSignals、SUB41 的调用。
// 名称：FUN_418cd826
// 地址：0x418cd826
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418cd826(int *param_1)

{
  if (*param_1 != 0) {
    QObject::blockSignals(SUB41(*param_1,0));
  }
  *(undefined1 *)((int)param_1 + 5) = 1;
  return;
}
