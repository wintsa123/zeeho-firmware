// 功能：实现 opacityChanged：处理相关业务逻辑；调用 QRasterPaintEngine::opacityChanged、FUN_41b7defe、VectorFloatToSignedFixed，读写参数对象字段，返回处理结果。
// 名称：opacityChanged
// 地址：0x41b7ea16
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QRasterPaintEngine::opacityChanged() */

void QRasterPaintEngine::opacityChanged(void)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_41b7defe();
  *(uint *)(iVar1 + 0x214) = *(uint *)(iVar1 + 0x214) | 0x1000;
  uVar2 = VectorFloatToSignedFixed(*(undefined4 *)(iVar1 + 0xe4),0x20,8);
  *(uint *)(iVar1 + 0x18c) = *(uint *)(iVar1 + 0x18c) | 0x1000;
  *(uint *)(iVar1 + 0x218) = *(uint *)(iVar1 + 0x218) | 0x1000;
  *(undefined4 *)(iVar1 + 0x21c) = uVar2;
  *(uint *)(iVar1 + 0x228) = *(uint *)(iVar1 + 0x228) | 0x1000;
  return;
}
