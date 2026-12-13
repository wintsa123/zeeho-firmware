// 功能：功能未能确认；可见对 __assert_fail、memcpy 的调用。
// 名称：qrcodegen_makeBytes
// 地址：0x16ed00
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined4 * qrcodegen_makeBytes(undefined4 *param_1,void *param_2,size_t param_3,void *param_4)

{
  int iVar1;

  if ((param_2 == (void *)0x0) && (param_3 != 0)) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("data != NULL || len == 0","qrcodegen.c",0x36d,"qrcodegen_makeBytes");
  }
  iVar1 = FUN_0016ec0c(4,param_3);
  if (iVar1 == -1) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("result.bitLength != -1","qrcodegen.c",0x371,"qrcodegen_makeBytes");
  }
  if (param_3 != 0) {
    memcpy(param_4,param_2,param_3);
  }
  *param_1 = 4;
  param_1[1] = param_3;
  param_1[2] = param_4;
  param_1[3] = iVar1;
  return param_1;
}
