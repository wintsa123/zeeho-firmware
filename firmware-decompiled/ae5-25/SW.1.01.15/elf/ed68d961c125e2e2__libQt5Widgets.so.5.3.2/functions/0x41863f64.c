// 功能：通过过程链接表转发对 QMetaObject::connect 的调用。
// 名称：connect
// 地址：0x41863f64
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void QMetaObject::connect
               (QObject *param_1,int param_2,QObject *param_3,int param_4,int param_5,int *param_6)

{
  connect(param_1,param_2,param_3,param_4,param_5,param_6);
  return;
}
