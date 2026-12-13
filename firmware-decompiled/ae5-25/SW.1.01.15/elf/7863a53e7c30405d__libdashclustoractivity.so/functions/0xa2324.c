// 功能：通过过程链接表转发对 QByteArray::reserve 的调用。
// 名称：reserve
// 地址：0xa2324
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

void __thiscall QByteArray::reserve(QByteArray *this,int param_1)

{
  reserve(this,param_1);
  return;
}
