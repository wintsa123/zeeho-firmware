// 功能：通过过程链接表转发对 QByteArray::~QByteArray 的调用。
// 名称：~QByteArray
// 地址：0x26e0c
// 组件：libdashclustormodule.so
// 反编译器：Ghidra 12.2

void __thiscall QByteArray::~QByteArray(QByteArray *this)

{
  ~QByteArray(this);
  return;
}
