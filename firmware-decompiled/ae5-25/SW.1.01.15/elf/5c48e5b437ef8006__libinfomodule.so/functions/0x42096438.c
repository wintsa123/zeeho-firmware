// 功能：通过过程链接表转发对 QMap::detach 的调用。
// 名称：detach
// 地址：0x42096438
// 组件：libinfomodule.so
// 反编译器：Ghidra 12.2

void __thiscall QMap<QString,QStringList>::detach(QMap<QString,QStringList> *this)

{
  detach(this);
  return;
}
