// 功能：调用 operator_new 分配对象存储空间。
// 名称：FUN_0001be02
// 地址：0x1be02
// 组件：libfunnyutil.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_0001be02(undefined4 *param_1,QMap *param_2)

{
  QMap<QFunnyPlayerSession::MessageId,QVariant> *this;

  this = operator_new(4);
  QMap<QFunnyPlayerSession::MessageId,QVariant>::QMap(this,param_2);
  *param_1 = this;
  return;
}
