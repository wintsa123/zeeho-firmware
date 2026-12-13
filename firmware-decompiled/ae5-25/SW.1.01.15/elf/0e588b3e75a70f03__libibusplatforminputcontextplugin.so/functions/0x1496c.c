// 功能：功能未能确认；可见对 QEvent 的调用。
// 名称：FUN_0001496c
// 地址：0x1496c
// 组件：libibusplatforminputcontextplugin.so
// 反编译器：Ghidra 12.2

QEvent * FUN_0001496c(QEvent *param_1)

{
  *(undefined ***)param_1 = &PTR_FUN_0001496c_1_00028cf8;
  FUN_000147b4(param_1 + 0x14);
  FUN_00014954(param_1 + 0x10);
  FUN_000147b4(param_1 + 0xc);
  QEvent::~QEvent(param_1);
  return param_1;
}
