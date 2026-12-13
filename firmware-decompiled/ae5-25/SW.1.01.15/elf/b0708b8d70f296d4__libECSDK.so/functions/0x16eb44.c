// 功能：功能未能确认；可见对 __assert_fail、strchr 的调用。
// 名称：qrcodegen_isAlphanumeric
// 地址：0x16eb44
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined4 qrcodegen_isAlphanumeric(byte *param_1)

{
  char *pcVar1;
  byte *local_c;

  local_c = param_1;
  if (param_1 == (byte *)0x0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("text != NULL","qrcodegen.c",0x336,"qrcodegen_isAlphanumeric");
  }
  while( true ) {
    if (*local_c == 0) {
      return 1;
    }
    pcVar1 = strchr(DAT_00361ff8,(uint)*local_c);
    if (pcVar1 == (char *)0x0) break;
    local_c = local_c + 1;
  }
  return 0;
}
