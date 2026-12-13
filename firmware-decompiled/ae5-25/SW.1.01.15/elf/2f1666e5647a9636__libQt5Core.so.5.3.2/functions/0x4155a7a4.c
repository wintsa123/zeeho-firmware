// 功能：功能未能确认；可见对 QNonContiguousByteDevice 的调用。
// 名称：FUN_4155a7a4
// 地址：0x4155a7a4
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

QNonContiguousByteDevice * FUN_4155a7a4(QNonContiguousByteDevice *param_1)

{
  *(undefined ***)param_1 = &PTR_metaObject_41787098;
  if (*(int *)(param_1 + 0x10) != 0) {
    FUN_4155a738();
  }
  QNonContiguousByteDevice::~QNonContiguousByteDevice(param_1);
  return param_1;
}
