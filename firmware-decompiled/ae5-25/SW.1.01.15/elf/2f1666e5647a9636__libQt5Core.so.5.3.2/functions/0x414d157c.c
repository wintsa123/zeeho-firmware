// 功能：通过过程链接表转发对 QStandardPaths::findExecutable 的调用。
// 名称：findExecutable
// 地址：0x414d157c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void __thiscall
QStandardPaths::findExecutable(QStandardPaths *this,QString *param_1,QStringList *param_2)

{
  findExecutable(this,param_1,param_2);
  return;
}
