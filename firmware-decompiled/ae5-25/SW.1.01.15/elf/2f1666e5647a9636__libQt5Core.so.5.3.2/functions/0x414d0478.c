// 功能：通过过程链接表转发对 QByteArray::setNum 的调用。
// 名称：setNum
// 地址：0x414d0478
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void __thiscall QByteArray::setNum(QByteArray *this,double param_1,char param_2,int param_3)

{
  setNum(this,param_1,param_2,param_3);
  return;
}
