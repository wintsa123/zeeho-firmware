// 功能：功能未能确认；可见对 QObject::blockSignals、SUB41 的调用。
// 名称：FUN_418c382c
// 地址：0x418c382c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_418c382c(int *param_1)

{
  if ((*param_1 != 0) && (*(char *)((int)param_1 + 5) == '\0')) {
    QObject::blockSignals(SUB41(*param_1,0));
  }
  return param_1;
}
