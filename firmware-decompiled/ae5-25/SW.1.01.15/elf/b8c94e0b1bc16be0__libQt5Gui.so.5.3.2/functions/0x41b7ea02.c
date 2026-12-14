// 功能：实现 brushChanged：处理相关业务逻辑；调用 QRasterPaintEngine::brushChanged、FUN_41b7defe，读写参数对象字段，返回处理结果。
// 名称：brushChanged
// 地址：0x41b7ea02
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QRasterPaintEngine::brushChanged() */

void QRasterPaintEngine::brushChanged(void)

{
  int iVar1;

  iVar1 = FUN_41b7defe();
  *(uint *)(iVar1 + 0x214) = *(uint *)(iVar1 + 0x214) | 2;
  return;
}
