// 功能：功能未能确认；可见调用方 QRasterPaintEngine::drawPixmap。
// 名称：FUN_41b7de9e
// 地址：0x41b7de9e
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b7de9e(undefined4 *param_1,undefined4 *param_2)

{
  int extraout_r3;
  undefined8 uVar1;

  uVar1 = FUN_41b7cc78(*param_1,*param_2);
  if ((int)uVar1 == 0) {
    return;
  }
  FUN_41b7cc78(*(undefined4 *)(extraout_r3 + 4),*(undefined4 *)((int)((ulonglong)uVar1 >> 0x20) + 4)
              );
  return;
}
