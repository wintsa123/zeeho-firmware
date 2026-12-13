// 功能：通过过程链接表转发对 QObject::disconnect 的调用。
// 名称：disconnect
// 地址：0x172d4
// 组件：libqtaudio_magicsound.so.1.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void QObject::disconnect(QObject *param_1,char *param_2,QObject *param_3,char *param_4)

{
  disconnect(param_1,param_2,param_3,param_4);
  return;
}
