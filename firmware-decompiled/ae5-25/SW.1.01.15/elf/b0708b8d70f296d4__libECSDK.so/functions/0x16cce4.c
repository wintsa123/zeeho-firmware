// 功能：功能未能确认；可见对 qrcodegen_getSize 的调用。
// 名称：genQrCodeGetSize
// 地址：0x16cce4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined4 genQrCodeGetSize(void)

{
  undefined4 uVar1;

  if (DAT_0036d570 == '\0') {
    puts("[genQrCodeGetSize]:genQrCodeBegin has not init!");
    uVar1 = 0;
  }
  else {
    uVar1 = qrcodegen_getSize(DAT_0036d574);
  }
  return uVar1;
}
