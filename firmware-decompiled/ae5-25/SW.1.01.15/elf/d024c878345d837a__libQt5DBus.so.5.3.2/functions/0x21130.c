// 功能：通过过程链接表转发对 QMetaProperty::write 的调用。
// 名称：write
// 地址：0x21130
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void QMetaProperty::write(QObject *param_1,QVariant *param_2)

{
  write(param_1,param_2);
  return;
}
