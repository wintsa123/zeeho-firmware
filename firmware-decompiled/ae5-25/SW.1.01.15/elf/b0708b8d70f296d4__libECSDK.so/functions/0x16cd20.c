// 功能：功能未能确认；可见对 free 的调用。
// 名称：genQrCodeEnd
// 地址：0x16cd20
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void genQrCodeEnd(void)

{
  if (DAT_0036d570 != '\0') {
    if (DAT_0036d574 != (void *)0x0) {
      free(DAT_0036d574);
      DAT_0036d574 = (void *)0x0;
    }
    DAT_0036d570 = '\0';
  }
  return;
}
