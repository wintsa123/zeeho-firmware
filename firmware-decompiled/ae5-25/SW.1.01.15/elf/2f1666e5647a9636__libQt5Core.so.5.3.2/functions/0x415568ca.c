// 功能：功能未能确认；可见对 QFileDevice::flush 的调用。
// 名称：FUN_415568ca
// 地址：0x415568ca
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_415568ca(int param_1)

{
  undefined4 uVar1;

  if (*(char *)(param_1 + 0xb0) == '\0') {
    return 1;
  }
  *(undefined1 *)(param_1 + 0xb0) = 0;
  uVar1 = QFileDevice::flush(*(QFileDevice **)(param_1 + 4));
  return uVar1;
}
