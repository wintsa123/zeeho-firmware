// 功能：功能未能确认；可见对 QNonContiguousByteDevice::QNonContiguousByteDevice 的调用。
// 名称：FUN_4155a19e
// 地址：0x4155a19e
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

QNonContiguousByteDevice * FUN_4155a19e(QNonContiguousByteDevice *param_1,undefined4 param_2)

{
  QNonContiguousByteDevice::QNonContiguousByteDevice(param_1);
  *(undefined4 *)(param_1 + 0xc) = param_2;
  *(undefined8 *)(param_1 + 0x10) = 0;
  *(undefined ***)param_1 = &PTR_metaObject_4178704c;
  return param_1;
}
