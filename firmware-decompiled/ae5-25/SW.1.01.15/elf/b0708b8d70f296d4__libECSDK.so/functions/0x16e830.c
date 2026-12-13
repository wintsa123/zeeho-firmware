// 功能：功能未能确认；可见对 __assert_fail 的调用。
// 名称：qrcodegen_getSize
// 地址：0x16e830
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

byte qrcodegen_getSize(byte *param_1)

{
  byte bVar1;

  if (param_1 == (byte *)0x0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("qrcode != NULL","qrcodegen.c",0x2f1,"qrcodegen_getSize");
  }
  bVar1 = *param_1;
  if ((bVar1 < 0x15) || (0xb1 < bVar1)) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("(qrcodegen_VERSION_MIN * 4 + 17) <= result && result <= (qrcodegen_VERSION_MAX * 4 + 17)"
                  ,"qrcodegen.c",0x2f4,"qrcodegen_getSize");
  }
  return bVar1;
}
