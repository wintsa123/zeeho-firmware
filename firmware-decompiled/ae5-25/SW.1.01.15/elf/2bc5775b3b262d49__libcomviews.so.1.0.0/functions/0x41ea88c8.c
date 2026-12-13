// 功能：功能未能确认；可见对 __errno_location、QRinput_new2 的调用。
// 名称：FUN_41ea88c8
// 地址：0x41ea88c8
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

undefined4 FUN_41ea88c8(int param_1,int param_2,undefined4 param_3,undefined4 param_4,int param_5)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;

  if ((param_1 == 0) || (param_2 == 0)) {
    piVar1 = __errno_location();
    *piVar1 = 0x16;
  }
  else {
    if (param_5 == 0) {
      iVar2 = QRinput_new2(param_3,param_4);
    }
    else {
      iVar2 = QRinput_newMQR();
    }
    if (iVar2 == 0) {
      return 0;
    }
    iVar3 = QRinput_append(iVar2,2,param_2,param_1);
    if (-1 < iVar3) {
      uVar4 = QRcode_encodeInput(iVar2);
      QRinput_free(iVar2);
      return uVar4;
    }
    QRinput_free();
  }
  return 0;
}
