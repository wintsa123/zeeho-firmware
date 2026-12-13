// 功能：通过过程链接表转发对 QBasicTimer::start 的调用。
// 名称：start
// 地址：0x4186a2f0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void QBasicTimer::start(int param_1,QObject *param_2)

{
  start(param_1,param_2);
  return;
}
