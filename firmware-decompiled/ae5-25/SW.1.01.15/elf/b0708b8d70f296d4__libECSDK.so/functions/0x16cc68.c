// 功能：功能未能确认；可见对 puts 的调用。
// 名称：genQrCodeDataCodewords
// 地址：0x16cc68
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined4 genQrCodeDataCodewords(void)

{
  undefined4 uVar1;

  if (DAT_0036d570 == '\0') {
    puts("[genQrCodeDataCodewords]:genQrCodeBegin has not init!");
    uVar1 = 0;
  }
  else {
    uVar1 = DAT_0036d574;
  }
  return uVar1;
}
