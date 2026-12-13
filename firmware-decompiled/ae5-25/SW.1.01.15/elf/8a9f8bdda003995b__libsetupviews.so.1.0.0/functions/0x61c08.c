// 功能：通过过程链接表转发对 QMap::insert 的调用。
// 名称：insert
// 地址：0x61c08
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

void __thiscall
QMap<QString,QString>::insert(QMap<QString,QString> *this,QString *param_1,QString *param_2)

{
  insert(this,param_1,param_2);
  return;
}
