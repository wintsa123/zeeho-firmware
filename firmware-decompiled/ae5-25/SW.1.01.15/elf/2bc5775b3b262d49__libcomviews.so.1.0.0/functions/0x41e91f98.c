// 功能：通过过程链接表转发对 QSharedPointer::~QSharedPointer 的调用。
// 名称：~QSharedPointer
// 地址：0x41e91f98
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

void __thiscall
QSharedPointer<QHash<unsigned_long_long,QString>>::~QSharedPointer
          (QSharedPointer<QHash<unsigned_long_long,QString>> *this)

{
  ~QSharedPointer(this);
  return;
}
