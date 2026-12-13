// 功能：通过过程链接表转发对 QHash::~QHash 的调用。
// 名称：~QHash
// 地址：0x41e93868
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

void __thiscall QHash<unsigned_long_long,QString>::~QHash(QHash<unsigned_long_long,QString> *this)

{
  ~QHash(this);
  return;
}
