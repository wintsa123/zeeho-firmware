// 功能：通过过程链接表转发对 QWindowSystemInterface::handleNativeEvent 的调用。
// 名称：handleNativeEvent
// 地址：0x19a28
// 组件：libqdirectfb.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void QWindowSystemInterface::handleNativeEvent
               (QWindow *param_1,QByteArray *param_2,void *param_3,long *param_4)

{
  handleNativeEvent(param_1,param_2,param_3,param_4);
  return;
}
