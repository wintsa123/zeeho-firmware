// 功能：通过过程链接表转发对 QList::~QList 的调用。
// 名称：~QList
// 地址：0x18b04
// 组件：libfunnyutil.so.1.0.0
// 反编译器：Ghidra 12.2

void __thiscall
QList<QMap<QFunnyPlayerSession::MessageId,QVariant>>::~QList
          (QList<QMap<QFunnyPlayerSession::MessageId,QVariant>> *this)

{
  ~QList(this);
  return;
}
