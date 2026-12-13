// 功能：功能未能确认；可见对 __assert_fail 的调用。
// 名称：qrcodegen_isNumeric
// 地址：0x16eae8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined4 qrcodegen_isNumeric(byte *param_1)

{
  byte *local_c;

  local_c = param_1;
  if (param_1 == (byte *)0x0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("text != NULL","qrcodegen.c",0x32b,"qrcodegen_isNumeric");
  }
  while( true ) {
    if (*local_c == 0) {
      return 1;
    }
    if ((*local_c < 0x30) || (0x39 < *local_c)) break;
    local_c = local_c + 1;
  }
  return 0;
}
