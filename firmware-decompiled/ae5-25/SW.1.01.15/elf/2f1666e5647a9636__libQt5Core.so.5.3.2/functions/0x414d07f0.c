// 功能：通过过程链接表转发对 QByteArray::replace 的调用。
// 名称：replace
// 地址：0x414d07f0
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void __thiscall
QByteArray::replace(QByteArray *this,char *param_1,int param_2,char *param_3,int param_4)

{
  replace(this,param_1,param_2,param_3,param_4);
  return;
}
