// 功能：功能未能确认；可见调用方 QRasterPaintEngine::begin。
// 名称：FUN_41b9a97c
// 地址：0x41b9a97c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b9a97c(int *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;

  iVar4 = *param_1;
  uVar1 = param_2[1];
  uVar2 = param_2[2];
  uVar3 = param_2[3];
  *(undefined4 *)(iVar4 + 0xc) = *param_2;
  *(undefined4 *)(iVar4 + 0x10) = uVar1;
  *(undefined4 *)(iVar4 + 0x14) = uVar2;
  *(undefined4 *)(iVar4 + 0x18) = uVar3;
  return;
}
