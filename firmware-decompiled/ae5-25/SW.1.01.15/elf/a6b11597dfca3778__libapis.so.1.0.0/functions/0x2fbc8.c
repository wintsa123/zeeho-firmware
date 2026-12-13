// 功能：通过过程链接表转发对 QJsonDocument::fromJson 的调用。
// 名称：fromJson
// 地址：0x2fbc8
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void QJsonDocument::fromJson(QByteArray *param_1,QJsonParseError *param_2)

{
  fromJson(param_1,param_2);
  return;
}
