// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QVariant::QVariant、QTextFormat::setProperty、QVariant::~QVariant。
// 名称：FUN_41b41f64
// 地址：0x41b41f64
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b41f64(float param_1,int param_2)

{
  QVariant aQStack_20 [20];

  QVariant::QVariant(aQStack_20,param_1);
  QTextFormat::setProperty(param_2,(QVariant *)0x1031);
  QVariant::~QVariant(aQStack_20);
  return;
}
