// 功能：把日期时间格式化为本地短时间字符串：按格式编号选用短模板作用于本地 tm 缓存，自动检测格式触发断言。
// 名称：aws_date_time_to_local_time_short_str
// 地址：0x5616d8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_date_time_to_local_time_short_str(int param_1,uint param_2,undefined4 param_3)

{
  undefined4 uVar1;

  if (param_2 == 3) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("fmt != AWS_DATE_FORMAT_AUTO_DETECT",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/date_time.c"
                     ,0x295);
  }
  if (param_2 == 2) {
    uVar1 = FUN_00561536(param_1 + 0x38,DAT_006880b8,param_3);
    return uVar1;
  }
  if (param_2 < 3) {
    if (param_2 == 0) {
      uVar1 = FUN_00561536(param_1 + 0x38,DAT_006880a8,param_3);
      return uVar1;
    }
    if (param_2 == 1) {
      uVar1 = FUN_00561536(param_1 + 0x38,DAT_006880b0,param_3);
      return uVar1;
    }
  }
  uVar1 = FUN_00560178(0x22);
  return uVar1;
}
