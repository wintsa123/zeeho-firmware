// 功能：连接 Qt 信号与接收端。
// 名称：connect<void(QTimer::*)(QTimer::QPrivateSignal),void(BleControl::*)()>
// 地址：0x3bb0c
// 组件：libdashclustormodule.so
// 反编译器：Ghidra 12.2

/* QMetaObject::Connection QObject::connect<void (QTimer::*)(QTimer::QPrivateSignal), void
   (BleControl::*)()>(QtPrivate::FunctionPointer<void (QTimer::*)(QTimer::QPrivateSignal)>::Object
   const*, void (QTimer::*)(QTimer::QPrivateSignal), QtPrivate::FunctionPointer<void
   (BleControl::*)()>::Object const*, void (BleControl::*)(), Qt::ConnectionType) */

undefined4
QObject::connect<void(QTimer::*)(QTimer::QPrivateSignal),void(BleControl::*)()>
          (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
          undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  undefined4 *puVar1;
  undefined4 local_20;
  undefined4 uStack_1c;

  local_20 = param_3;
  uStack_1c = param_4;
  puVar1 = operator_new(0x10);
  *puVar1 = 1;
  puVar1[1] = QtPrivate::QSlotObject<void(BleControl::*)(),QtPrivate::List<>,void>::impl;
  puVar1[2] = param_6;
  puVar1[3] = param_7;
  QObject::connectImpl
            (param_1,param_2,&local_20,param_5,&param_6,puVar1,param_8,0,&QTimer::staticMetaObject);
  return param_1;
}
