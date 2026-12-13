// 功能：功能未能确认；可见对 QKeyMapper 的调用。
// 名称：FUN_41aeb0a0
// 地址：0x41aeb0a0
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

QKeyMapper * FUN_41aeb0a0(QKeyMapper *param_1)

{
  QKeyMapper::~QKeyMapper(param_1);
  if (DAT_41bfa980 == -1) {
    DAT_41bfa980 = -2;
  }
  return param_1;
}
