// 功能：通过过程链接表转发对 QJsonObject::insert 的调用。
// 名称：insert
// 地址：0x414d27dc
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void QJsonObject::insert(QString *param_1,QJsonValue *param_2)

{
  insert(param_1,param_2);
  return;
}
