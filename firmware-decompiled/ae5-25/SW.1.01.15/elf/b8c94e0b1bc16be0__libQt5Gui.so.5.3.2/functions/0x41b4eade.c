// 功能：功能未能确认；可见对 QPaintDevice 的调用。
// 名称：FUN_41b4eade
// 地址：0x41b4eade
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

QPaintDevice * FUN_41b4eade(QPaintDevice *param_1)

{
  *(undefined ***)param_1 = &PTR_FUN_41b4eade_1_41bf23b0;
  if (*(int *)(param_1 + 0xc) != 0) {
    FUN_41b4eacc();
  }
  QPaintDevice::~QPaintDevice(param_1);
  return param_1;
}
