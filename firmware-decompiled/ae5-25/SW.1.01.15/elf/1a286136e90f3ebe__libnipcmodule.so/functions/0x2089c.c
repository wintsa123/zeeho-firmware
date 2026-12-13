// 功能：调用 QMetaObject::activate 分发 Qt 信号。
// 名称：m_signal_setItem4
// 地址：0x2089c
// 组件：libnipcmodule.so
// 反编译器：Ghidra 12.2

/* IpcModule::m_signal_setItem4(_tStrInfo_SetIt4) */

void IpcModule::m_signal_setItem4
               (QObject *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  void *local_20;
  undefined4 *puStack_1c;
  undefined4 local_c;
  undefined4 uStack_8;
  undefined4 uStack_4;

  puStack_1c = &local_c;
  local_20 = (void *)0x0;
  local_c = param_2;
  uStack_8 = param_3;
  uStack_4 = param_4;
  QMetaObject::activate(param_1,(QMetaObject *)&staticMetaObject,8,&local_20);
  return;
}
