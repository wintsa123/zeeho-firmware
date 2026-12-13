// 功能：QNonContiguousByteDevice：读取 Progress。
// 名称：readProgress
// 地址：0x415da0a4
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QNonContiguousByteDevice::readProgress(long long, long long) */

void QNonContiguousByteDevice::readProgress(longlong param_1,longlong param_2)

{
  longlong local_20;
  void *local_14;
  longlong *local_10;

  local_14 = (void *)0x0;
  local_10 = &local_20;
  local_20 = param_2;
  QMetaObject::activate((QObject *)param_1,(QMetaObject *)&staticMetaObject,1,&local_14);
  return;
}
