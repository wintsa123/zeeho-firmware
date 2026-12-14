// 功能：实现 genQrCodeGetSize：检查条件或比较数据并返回判断结果；调用 puts、qrcodegen_getSize，使用字符串 "[genQrCodeGetSize]:genQrCodeBegin has not ini…"，并访问全局量 DAT_0036d570，根据条件分支处理。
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
