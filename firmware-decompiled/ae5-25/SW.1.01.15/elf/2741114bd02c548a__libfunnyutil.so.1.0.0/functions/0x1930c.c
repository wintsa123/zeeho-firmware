// 功能：通过过程链接表转发对 QList::begin 的调用。
// 名称：begin
// 地址：0x1930c
// 组件：libfunnyutil.so.1.0.0
// 反编译器：Ghidra 12.2

void QList<QMap<QFunnyPlayerSession::MessageId,QVariant>>::begin(void)

{
  begin();
  return;
}
