// 功能：调用 QTimer::stop 停止 Qt 定时器。
// 名称：shutDownTask
// 地址：0x14d8c
// 组件：libpowermanagermodule.so
// 反编译器：Ghidra 12.2

/* PowerManagerModule::shutDownTask() */

void __thiscall PowerManagerModule::shutDownTask(PowerManagerModule *this)

{
  shutDown(this);
  QTimer::stop();
  return;
}
