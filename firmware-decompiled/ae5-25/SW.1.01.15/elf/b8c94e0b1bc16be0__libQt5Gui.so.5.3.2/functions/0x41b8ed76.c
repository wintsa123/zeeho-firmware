// 功能：功能未能确认；可见对 QTransform::type 的调用。
// 名称：FUN_41b8ed76
// 地址：0x41b8ed76
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

uint FUN_41b8ed76(QTransform *param_1)

{
  uint uVar1;

  if ((*(ushort *)(param_1 + 0x24) & 0x3e0) == 0) {
    return (byte)param_1[0x24] & 0x1f;
  }
  uVar1 = QTransform::type(param_1);
  return uVar1;
}
