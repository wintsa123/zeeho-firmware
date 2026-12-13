// 功能：通过过程链接表转发对 QMap::remove 的调用。
// 名称：remove
// 地址：0x42096d04
// 组件：libinfomodule.so
// 反编译器：Ghidra 12.2

void __thiscall QMap<QString,QStringList>::remove(QMap<QString,QStringList> *this,QString *param_1)

{
  remove(this,param_1);
  return;
}
