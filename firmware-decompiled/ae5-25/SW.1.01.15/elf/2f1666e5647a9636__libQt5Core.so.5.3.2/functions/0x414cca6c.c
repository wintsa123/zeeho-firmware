// 功能：通过过程链接表转发对 QObject::killTimer 的调用。
// 名称：killTimer
// 地址：0x414cca6c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void __thiscall QObject::killTimer(QObject *this,int param_1)

{
  killTimer(this,param_1);
  return;
}
