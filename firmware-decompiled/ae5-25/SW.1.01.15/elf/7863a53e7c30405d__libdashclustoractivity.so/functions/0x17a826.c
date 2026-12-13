// 功能：功能未能确认；可见对 QRinput_splitQRinputToStruct、QRcode_encodeInputStructured 的调用。
// 名称：FUN_0017a826
// 地址：0x17a826
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0017a826(void)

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
