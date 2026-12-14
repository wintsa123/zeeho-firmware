// 功能：内部函数：中止执行流程或报告断言失败；调用 android::String8::String8、__android_log_print、gettimeofday、__assert_fail、AutoTrace::AutoTrace，使用字符串 "tag"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0001631c
// 地址：0x1631c
// 组件：libservice_framework_2_0.so.1.0.4
// 反编译器：Ghidra 12.2

String8 * FUN_0001631c(String8 *param_1,char *param_2,char *param_3,char *param_4,String8 param_5)

{
  char *pcVar1;
  uint __line;
  char *pcVar2;
  char *pcVar3;

  pcVar1 = param_2;
  pcVar2 = param_3;
  pcVar3 = param_4;
  android::String8::String8(param_1,param_2);
  android::String8::String8(param_1 + 4,param_3);
  android::String8::String8(param_1 + 8,param_4);
  param_1[0xc] = param_5;
  if (param_2 == (char *)0x0) {
    __line = 0xf;
    pcVar1 = "tag";
  }
  else if (param_3 == (char *)0x0) {
    __line = 0x10;
    pcVar1 = "file";
  }
  else {
    if (param_4 != (char *)0x0) {
      *(undefined4 *)(param_1 + 0x10) = 0;
      *(undefined4 *)(param_1 + 0x14) = 0;
      if (param_5 == (String8)0x0) {
        __android_log_print(2,*(undefined4 *)param_1,"[%s][%s] [-IN-]\n",
                            *(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 8),pcVar1,pcVar2,
                            pcVar3);
      }
      else {
        gettimeofday((timeval *)(param_1 + 0x10),(__timezone_ptr_t)0x0);
        __android_log_print(2,*(undefined4 *)param_1,"[%s][%s] [-IN-] time[%lds][%ldus]\n",
                            *(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 8),
                            *(undefined4 *)(param_1 + 0x10),*(undefined4 *)(param_1 + 0x14),pcVar3);
      }
      return param_1;
    }
    __line = 0x11;
    pcVar1 = "function";
  }
                    /* WARNING: Subroutine does not return */
  __assert_fail(pcVar1,"../Log/AutoTrace.h",__line,
                "AutoTrace::AutoTrace(const char*, const char*, const char*, bool)");
}
