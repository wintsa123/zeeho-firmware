// 功能：功能未能确认；可见对 QIODevice::write 的调用。
// 名称：putCharHelper
// 地址：0x41559710
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QIODevicePrivate::putCharHelper(char) */

bool QIODevicePrivate::putCharHelper(char param_1)

{
  longlong lVar1;

  lVar1 = QIODevice::write(*(char **)(param_1 + 4),1);
  return lVar1 == 1;
}
