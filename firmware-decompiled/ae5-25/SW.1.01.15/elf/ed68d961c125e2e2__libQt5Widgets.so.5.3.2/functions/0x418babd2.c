// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QCommonStyle::unpolish、QObject::removeEventFilter。
// 名称：FUN_418babd2
// 地址：0x418babd2
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418babd2(QApplication *param_1,QObject *param_2)

{
  QCommonStyle::unpolish(param_1);
  QObject::removeEventFilter(param_2);
  return;
}
