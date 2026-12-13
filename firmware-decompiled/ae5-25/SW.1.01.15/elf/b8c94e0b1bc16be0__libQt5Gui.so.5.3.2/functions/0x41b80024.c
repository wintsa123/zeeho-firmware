// 功能：功能未能确认；可见调用方 QRasterPaintEngine::setClipRectInDeviceCoords。
// 名称：FUN_41b80024
// 地址：0x41b80024
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b80024(int *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;

  if (((*(byte *)(param_1 + 0xe) & 2) == 0) ||
     (iVar1 = FUN_41adb500(param_2,param_1 + 9), iVar1 == 0)) {
    *(byte *)(param_1 + 0xe) = *(byte *)(param_1 + 0xe) & 0xf9 | 2;
    iVar1 = param_2[1];
    iVar2 = param_2[2];
    iVar3 = param_2[3];
    param_1[9] = *param_2;
    param_1[10] = iVar1;
    param_1[0xb] = iVar2;
    param_1[0xc] = iVar3;
    iVar1 = *param_1;
    param_1[5] = *param_2;
    param_1[6] = param_2[2] + 1;
    if (iVar1 < param_2[1]) {
      param_1[7] = iVar1;
    }
    else {
      param_1[7] = param_2[1];
    }
    if (iVar1 < param_2[3] + 1) {
      param_1[8] = iVar1;
    }
    else {
      param_1[8] = param_2[3] + 1;
    }
    if ((void *)param_1[4] != (void *)0x0) {
      free((void *)param_1[4]);
      param_1[4] = 0;
    }
  }
  return;
}
