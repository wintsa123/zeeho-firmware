// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QMap、operator_delete，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0001c47e
// 地址：0x1c47e
// 组件：libfunnyutil.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_0001c47e(undefined4 *param_1,undefined4 *param_2)

{
  QMap<QFunnyPlayerSession::MessageId,QVariant> *this;

  while (param_2 != param_1) {
    param_2 = param_2 + -1;
    this = (QMap<QFunnyPlayerSession::MessageId,QVariant> *)*param_2;
    if (this != (QMap<QFunnyPlayerSession::MessageId,QVariant> *)0x0) {
      QMap<QFunnyPlayerSession::MessageId,QVariant>::~QMap(this);
      operator_delete(this,4);
    }
  }
  return;
}
