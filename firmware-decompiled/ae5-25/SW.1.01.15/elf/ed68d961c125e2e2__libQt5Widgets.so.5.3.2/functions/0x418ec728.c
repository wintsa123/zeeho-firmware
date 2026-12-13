// 功能：功能未能确认；可见对 QBasicTimer::stop 的调用。
// 名称：FUN_418ec728
// 地址：0x418ec728
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_418ec728(int *param_1)

{
  if (*param_1 != 0) {
    QBasicTimer::stop();
  }
  return param_1;
}
