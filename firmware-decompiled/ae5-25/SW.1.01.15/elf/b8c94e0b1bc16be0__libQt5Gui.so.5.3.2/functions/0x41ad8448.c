// 功能：QWindowSystemInterface：处理 NativeEvent。
// 名称：handleNativeEvent
// 地址：0x41ad8448
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWindowSystemInterface::handleNativeEvent(QWindow*, QByteArray const&, void*, long*) */

void QWindowSystemInterface::handleNativeEvent
               (QWindow *param_1,QByteArray *param_2,void *param_3,long *param_4)

{
  QGuiApplicationPrivate::processNativeEvent(param_1,param_2,param_3,param_4);
  return;
}
