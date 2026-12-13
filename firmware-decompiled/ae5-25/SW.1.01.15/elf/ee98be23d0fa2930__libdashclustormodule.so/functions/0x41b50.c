// 功能：发出 BleControl 的 isDeviceIdLearn 信号。
// 名称：isDeviceIdLearn
// 地址：0x41b50
// 组件：libdashclustormodule.so
// 反编译器：Ghidra 12.2

/* BleControl::isDeviceIdLearn(bool, bool) */

void BleControl::isDeviceIdLearn(bool param_1,bool param_2)

{
  void *local_14;

  local_14 = (void *)0x0;
  QMetaObject::activate((QObject *)(uint)param_1,(QMetaObject *)&staticMetaObject,2,&local_14);
  return;
}
