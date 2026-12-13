// 功能：调用 QMetaObject::activate 分发 Qt 信号。
// 名称：bt936CallBackDeviceAddrName
// 地址：0x1c728
// 组件：libbt936module.so
// 反编译器：Ghidra 12.2

/* BT936Module::bt936CallBackDeviceAddrName(_Pair_List) */

void BT936Module::bt936CallBackDeviceAddrName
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
  QMetaObject::activate(param_1,(QMetaObject *)&staticMetaObject,0xb,&local_20);
  return;
}
