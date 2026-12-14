// 功能：实现 qrcodegen_makeNumeric：中止执行流程或报告断言失败；调用 __assert_fail、strlen、FUN_0016ec0c、memset、FUN_0016cf3c，使用字符串 "digits != NULL"，根据条件分支处理，包含循环遍历。
// 名称：qrcodegen_makeNumeric
// 地址：0x16eda4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined4 * qrcodegen_makeNumeric(undefined4 *param_1,byte *param_2,void *param_3)

{
  size_t sVar1;
  byte *local_40;
  int local_28;
  byte local_21;
  int local_20;
  size_t local_1c;
  int local_18;
  int local_14;

  if (param_2 == (byte *)0x0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("digits != NULL","qrcodegen.c",0x37c,"qrcodegen_makeNumeric");
  }
  local_1c = strlen((char *)param_2);
  local_20 = FUN_0016ec0c(1,local_1c);
  sVar1 = local_1c;
  if (local_20 == -1) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("bitLen != -1","qrcodegen.c",0x381,"qrcodegen_makeNumeric");
  }
  if (0 < local_20) {
    memset(param_3,0,local_20 + 7U >> 3);
  }
  local_28 = 0;
  local_14 = 0;
  local_18 = 0;
  for (local_40 = param_2; *local_40 != 0; local_40 = local_40 + 1) {
    local_21 = *local_40;
    if ((local_21 < 0x30) || (0x39 < local_21)) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("\'0\' <= c && c <= \'9\'","qrcodegen.c",0x38b,"qrcodegen_makeNumeric");
    }
    local_14 = (uint)local_21 + local_14 * 10 + -0x30;
    local_18 = local_18 + 1;
    if (local_18 == 3) {
      FUN_0016cf3c(local_14,10,param_3,&local_28);
      local_14 = 0;
      local_18 = 0;
    }
  }
  if (0 < local_18) {
    FUN_0016cf3c(local_14,local_18 * 3 + 1,param_3,&local_28);
  }
  if (local_20 != local_28) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("result.bitLength == bitLen","qrcodegen.c",0x396,"qrcodegen_makeNumeric");
  }
  *param_1 = 1;
  param_1[1] = sVar1;
  param_1[2] = param_3;
  param_1[3] = local_28;
  return param_1;
}
