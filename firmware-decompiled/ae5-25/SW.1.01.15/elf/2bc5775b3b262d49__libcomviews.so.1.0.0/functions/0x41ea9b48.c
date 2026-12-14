// 功能：返回普通 QR 指定模式/版本的长度指示位数（仅可拆分模式有效，否则 0）。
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
