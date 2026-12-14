// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QVariant::QVariant、QTextFormat::setProperty、QVariant::~QVariant，根据条件分支处理。
// 名称：FUN_41b342b2
// 地址：0x41b342b2
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b342b2(int param_1,int param_2)

{
  QVariant aQStack_20 [20];

  if (param_2 == 0x32) {
    param_2 = 0;
  }
  QVariant::QVariant(aQStack_20,param_2);
  QTextFormat::setProperty(param_1,(QVariant *)0x2003);
  QVariant::~QVariant(aQStack_20);
  return;
}
