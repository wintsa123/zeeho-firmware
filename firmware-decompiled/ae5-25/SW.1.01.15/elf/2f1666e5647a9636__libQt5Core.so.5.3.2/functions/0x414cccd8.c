// 功能：通过过程链接表转发对 QString::reallocData 的调用。
// 名称：reallocData
// 地址：0x414cccd8
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void __thiscall QString::reallocData(QString *this,uint param_1,bool param_2)

{
  reallocData(this,param_1,param_2);
  return;
}
