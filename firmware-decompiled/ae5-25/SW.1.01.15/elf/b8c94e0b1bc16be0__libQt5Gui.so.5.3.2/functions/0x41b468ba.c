// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QString::startsWith、QString::remove、QString::chop，根据条件分支处理。
// 名称：FUN_41b468ba
// 地址：0x41b468ba
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b468ba(int param_1)

{
  int iVar1;

  iVar1 = QString::startsWith(param_1,0x27,1);
  if ((iVar1 == 0) && (iVar1 = QString::startsWith(param_1,0x22,1), iVar1 == 0)) {
    return;
  }
  QString::remove(param_1,0);
  QString::chop(param_1);
  return;
}
