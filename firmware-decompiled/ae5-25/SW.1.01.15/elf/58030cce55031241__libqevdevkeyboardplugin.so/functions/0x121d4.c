// 功能：通过过程链接表转发对 QObject::setObjectName 的调用。
// 名称：setObjectName
// 地址：0x121d4
// 组件：libqevdevkeyboardplugin.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void QObject::setObjectName(QString *param_1)

{
  setObjectName(param_1);
  return;
}
