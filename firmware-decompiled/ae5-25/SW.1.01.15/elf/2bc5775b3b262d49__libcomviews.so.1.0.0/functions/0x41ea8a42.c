// 功能：功能未能确认；可见对 QRinput_splitQRinputToStruct、QRcode_encodeInputStructured 的调用。
// 名称：FUN_41ea8a42
// 地址：0x41ea8a42
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

undefined4 FUN_41ea8a42(void)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = QRinput_splitQRinputToStruct();
  uVar2 = 0;
  if (iVar1 != 0) {
    uVar2 = QRcode_encodeInputStructured();
    QRinput_Struct_free(iVar1);
  }
  return uVar2;
}
