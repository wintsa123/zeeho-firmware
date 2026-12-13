// 功能：通过过程链接表转发对 QObject::setObjectName 的调用。
// 名称：setObjectName
// 地址：0x414d34e4
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void __thiscall QObject::setObjectName(QObject *this,QString *param_1)

{
  setObjectName(this,param_1);
  return;
}
