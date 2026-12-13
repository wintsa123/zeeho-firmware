// 功能：发出 BleControl 的 signalFrontIsLearn 信号。
// 名称：signalFrontIsLearn
// 地址：0x41c24
// 组件：libdashclustormodule.so
// 反编译器：Ghidra 12.2

/* BleControl::signalFrontIsLearn(bool) */

void BleControl::signalFrontIsLearn(bool param_1)

{
  undefined1 local_11;
  void *local_10;
  undefined1 *local_c;

  local_10 = (void *)0x0;
  local_c = &local_11;
  QMetaObject::activate((QObject *)(uint)param_1,(QMetaObject *)&staticMetaObject,7,&local_10);
  return;
}
