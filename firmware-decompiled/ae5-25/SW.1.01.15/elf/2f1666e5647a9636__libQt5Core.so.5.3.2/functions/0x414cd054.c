// 功能：通过过程链接表转发对 QDir::match 的调用。
// 名称：match
// 地址：0x414cd054
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void QDir::match(QStringList *param_1,QString *param_2)

{
  match(param_1,param_2);
  return;
}
