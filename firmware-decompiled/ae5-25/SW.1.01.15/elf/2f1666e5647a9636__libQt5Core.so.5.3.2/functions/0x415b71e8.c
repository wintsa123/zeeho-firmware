// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QVariant::~QVariant、operator_delete，根据条件分支处理，读写参数对象字段。
// 名称：FUN_415b71e8
// 地址：0x415b71e8
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_415b71e8(QVariant *param_1)

{
  if (param_1 == (QVariant *)0x0) {
    return;
  }
  QVariant::~QVariant(param_1 + 0x10);
  QVariant::~QVariant(param_1);
  operator_delete(param_1);
  return;
}
