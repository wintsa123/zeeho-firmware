// 功能：QRcode_encodeStructured 公共封装：调用 QRinput_splitQRinputToStruct 把输入拆分为结构化序列，逐段调用 QRcode_encodeInputStructured 编码，最后释放结构。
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
