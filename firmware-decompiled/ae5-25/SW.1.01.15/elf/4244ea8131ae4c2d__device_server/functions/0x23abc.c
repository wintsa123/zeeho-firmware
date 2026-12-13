// 功能：功能未能确认；可见对 android::RefBase::RefBase、android::String8::String8 的调用。
// 名称：FUN_00023abc
// 地址：0x23abc
// 组件：device_server
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x000237e4) */
/* WARNING: Removing unreachable block (ram,0x0002377c) */

undefined4 * FUN_00023abc(undefined4 *param_1,char *param_2)

{
  char *__assertion;
  int iVar1;
  uint __line;

  android::RefBase::RefBase((RefBase *)(param_1 + 10));
  *param_1 = &DAT_00042828;
  param_1[10] = &PTR_LAB_00023b24_1_0004284c;
  android::String8::String8((String8 *)(param_1 + 1),param_2);
  if ((char *)param_1[1] == (char *)0x0) {
    __line = 0x31;
    __assertion = "mPatten.string()";
  }
  else {
    iVar1 = regcomp((regex_t *)(param_1 + 2),(char *)param_1[1],0);
    if (iVar1 == 0) {
      return param_1;
    }
    __line = 0x33;
    __assertion = "!ret";
  }
                    /* WARNING: Subroutine does not return */
  __assert_fail(__assertion,"VolumeDetector.cpp",__line,"volume::Regex::Regex(const char*)");
}
