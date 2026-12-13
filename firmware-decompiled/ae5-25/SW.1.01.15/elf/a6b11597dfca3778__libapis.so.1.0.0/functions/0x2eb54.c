// 功能：通过过程链接表转发对 QHash::value 的调用。
// 名称：value
// 地址：0x2eb54
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

void QHash<QString,QStringList>::value(QString *param_1)

{
  value(param_1);
  return;
}
