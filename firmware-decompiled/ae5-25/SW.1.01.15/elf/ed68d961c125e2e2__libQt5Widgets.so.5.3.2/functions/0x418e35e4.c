// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QGuiApplication::inputMethod、QInputMethod::inputDirection、QString::isRightToLeft，根据条件分支处理，读写参数对象字段。
// 名称：FUN_418e35e4
// 地址：0x418e35e4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418e35e4(int param_1)

{
  if (*(int *)(param_1 + 0x20) == 2) {
    if (*(int *)(*(int *)(param_1 + 8) + 4) == 0) {
      QGuiApplication::inputMethod();
      QInputMethod::inputDirection();
      return;
    }
    QString::isRightToLeft();
  }
  return;
}
