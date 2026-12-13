// 功能：通过过程链接表转发对 QByteArray::insert 的调用。
// 名称：insert
// 地址：0x414cd5f0
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void __thiscall QByteArray::insert(QByteArray *this,int param_1,QByteArray *param_2)

{
  insert(this,param_1,param_2);
  return;
}
