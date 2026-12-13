// 功能：功能未能确认；可见对 QRinput_isSplittableMode 的调用。
// 名称：QRspec_lengthIndicator
// 地址：0x41ea9b48
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

undefined4 QRspec_lengthIndicator(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = QRinput_isSplittableMode();
  uVar2 = 0;
  if (iVar1 != 0) {
    if (param_2 < 10) {
      iVar1 = 0;
    }
    else if (param_2 < 0x1b) {
      iVar1 = 1;
    }
    else {
      iVar1 = 2;
    }
    uVar2 = *(undefined4 *)(&DAT_41eb2a10 + (param_1 * 3 + iVar1) * 4);
  }
  return uVar2;
}
