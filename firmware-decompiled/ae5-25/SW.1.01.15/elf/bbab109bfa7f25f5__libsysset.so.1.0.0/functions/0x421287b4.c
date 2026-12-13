// 功能：通过过程链接表转发对 QHash::insert 的调用。
// 名称：insert
// 地址：0x421287b4
// 组件：libsysset.so.1.0.0
// 反编译器：Ghidra 12.2

void QHash<QString,QVariant>::insert(QString *param_1,QVariant *param_2)

{
  insert(param_1,param_2);
  return;
}
