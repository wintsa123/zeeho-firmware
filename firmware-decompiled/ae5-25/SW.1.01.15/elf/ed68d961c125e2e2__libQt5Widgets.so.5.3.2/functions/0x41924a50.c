// 功能：功能未能确认；可见对 QBasicTimer::start 的调用。
// 名称：FUN_41924a50
// 地址：0x41924a50
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41924a50(int param_1,QObject *param_2)

{
  if (*(char *)(param_1 + 0x292) == '\0') {
    *(undefined1 *)(param_1 + 0x292) = 1;
    QBasicTimer::start(param_1 + 0x294,param_2);
    return;
  }
  return;
}
