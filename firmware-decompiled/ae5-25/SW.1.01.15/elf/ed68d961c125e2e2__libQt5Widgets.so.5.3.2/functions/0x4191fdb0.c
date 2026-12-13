// 功能：功能未能确认；可见启动 Qt 定时器的操作。
// 名称：FUN_4191fdb0
// 地址：0x4191fdb0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4191fdb0(int param_1)

{
  if (*(int *)(param_1 + 0x90) < 0) {
    QTimer::start(param_1 + 0x88);
    return;
  }
  return;
}
