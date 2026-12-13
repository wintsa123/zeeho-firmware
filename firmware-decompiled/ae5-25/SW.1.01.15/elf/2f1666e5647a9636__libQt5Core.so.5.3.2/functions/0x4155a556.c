// 功能：功能未能确认；可见对 QNonContiguousByteDevice 的调用。
// 名称：FUN_4155a556
// 地址：0x4155a556
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

QNonContiguousByteDevice * FUN_4155a556(QNonContiguousByteDevice *param_1)

{
  void *pvVar1;

  pvVar1 = *(void **)(param_1 + 0x10);
  *(undefined ***)param_1 = &PTR_LAB_415da058_1_4178879c;
  if (pvVar1 != (void *)0x0) {
    FUN_414d7bbc(pvVar1);
    operator_delete(pvVar1);
  }
  QNonContiguousByteDevice::~QNonContiguousByteDevice(param_1);
  return param_1;
}
