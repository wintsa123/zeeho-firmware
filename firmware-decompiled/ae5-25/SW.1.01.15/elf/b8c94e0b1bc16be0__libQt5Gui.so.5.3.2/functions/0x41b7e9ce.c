// 功能：实现 penChanged：处理相关业务逻辑；调用 QRasterPaintEngine::penChanged、FUN_41b7defe，读写参数对象字段，返回处理结果。
// 名称：penChanged
// 地址：0x41b7e9ce
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QRasterPaintEngine::penChanged() */

void QRasterPaintEngine::penChanged(void)

{
  int iVar1;

  iVar1 = FUN_41b7defe();
  *(uint *)(iVar1 + 0x18c) = *(uint *)(iVar1 + 0x18c) | 1;
  *(uint *)(iVar1 + 0x228) = *(uint *)(iVar1 + 0x228) | 1;
  return;
}
