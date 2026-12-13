// 功能：通过过程链接表转发对 QMetaObject::activate 的调用。
// 名称：activate
// 地址：0x17118
// 组件：libqtaudio_magicsound.so.1.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void QMetaObject::activate(QObject *param_1,QMetaObject *param_2,int param_3,void **param_4)

{
  activate(param_1,param_2,param_3,param_4);
  return;
}
