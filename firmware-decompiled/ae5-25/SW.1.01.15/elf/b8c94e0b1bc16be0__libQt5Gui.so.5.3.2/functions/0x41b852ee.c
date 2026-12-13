// 功能：功能未能确认；可见调用方 QRasterPaintEngine::init。
// 名称：FUN_41b852ee
// 地址：0x41b852ee
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b852ee(void *param_1)

{
  if (param_1 == (void *)0x0) {
    return;
  }
  FUN_41b9a954();
  operator_delete(param_1);
  return;
}
