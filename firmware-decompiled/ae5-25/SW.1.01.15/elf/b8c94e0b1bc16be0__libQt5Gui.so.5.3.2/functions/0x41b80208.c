// 功能：功能未能确认；可见调用方 QRasterPaintEngine::setClipRectInDeviceCoords。
// 名称：FUN_41b80208
// 地址：0x41b80208
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b80208(int param_1,int param_2)

{
  undefined4 uVar1;

  *(uint *)(param_2 + 0x214) = *(uint *)(param_2 + 0x214) | 0x100;
  *(uint *)(param_2 + 0x18c) = *(uint *)(param_2 + 0x18c) | 0x100;
  *(uint *)(param_2 + 0x218) = *(uint *)(param_2 + 0x218) | 0x100;
  uVar1 = FUN_41b7df06();
  *(undefined4 *)(param_1 + 0x2f0) = uVar1;
  FUN_41b8016e(param_1 + 0x2b0);
  return;
}
