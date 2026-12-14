// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QVariant::~QVariant、FUN_415c6614，读写参数对象字段。
// 名称：FUN_415c6628
// 地址：0x415c6628
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_415c6628(int param_1)

{
  QVariant::~QVariant((QVariant *)(param_1 + 0x18));
  FUN_415c6614(param_1 + 8);
  return;
}
