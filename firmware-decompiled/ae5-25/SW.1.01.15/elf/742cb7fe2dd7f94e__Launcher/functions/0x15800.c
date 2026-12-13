// 功能：断开 Qt 信号连接。
// 名称：disconnect
// 地址：0x15800
// 组件：Launcher
// 反编译器：Ghidra 12.2

/* QObject::disconnect(char const*, QObject const*, char const*) const */

undefined4 __thiscall
QObject::disconnect(QObject *this,char *param_1,QObject *param_2,char *param_3)

{
  undefined4 uVar1;

  uVar1 = QObject::disconnect(this,param_1,param_2,param_3);
  return uVar1;
}
