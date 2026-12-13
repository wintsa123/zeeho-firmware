// 功能：通过过程链接表转发对 QCryptographicHash::~QCryptographicHash 的调用。
// 名称：~QCryptographicHash
// 地址：0x2e400
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

void __thiscall QCryptographicHash::~QCryptographicHash(QCryptographicHash *this)

{
  ~QCryptographicHash(this);
  return;
}
