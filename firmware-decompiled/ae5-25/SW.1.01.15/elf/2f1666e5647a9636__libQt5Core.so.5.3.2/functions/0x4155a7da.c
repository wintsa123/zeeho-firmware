// 功能：功能未能确认；可见对 operator_new 的调用。
// 名称：create
// 地址：0x4155a7da
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QNonContiguousByteDeviceFactory::create(QSharedPointer<QRingBuffer>) */

void * QNonContiguousByteDeviceFactory::create(undefined4 *param_1)

{
  void *pvVar1;
  undefined4 local_10;
  int local_c;

  local_10 = *param_1;
  local_c = param_1[1];
  if (local_c != 0) {
    FUN_414d7b82();
    FUN_414d7b82(local_c + 4);
  }
  pvVar1 = operator_new(0x20);
  FUN_4155a75e(pvVar1,&local_10);
  if (local_c != 0) {
    FUN_4155a738();
  }
  return pvVar1;
}
