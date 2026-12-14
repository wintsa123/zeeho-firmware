// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QVariant::~QVariant、FUN_414d7bdc，读写参数对象字段。
// 名称：FUN_415a446e
// 地址：0x415a446e
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_415a446e(int param_1)

{
  QVariant::~QVariant((QVariant *)(param_1 + 0x10));
  FUN_414d7bdc(param_1 + 8);
  return;
}
