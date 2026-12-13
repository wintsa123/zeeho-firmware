// 功能：通过过程链接表转发对 QHash::value 的调用。
// 名称：value
// 地址：0x2e760
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

void QHash<QString,QVariant>::value(QString *param_1,QVariant *param_2)

{
  value(param_1,param_2);
  return;
}
