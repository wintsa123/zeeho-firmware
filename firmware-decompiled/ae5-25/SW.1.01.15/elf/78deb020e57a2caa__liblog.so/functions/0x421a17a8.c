// 功能：功能未能确认；可见对 strcpy、snprintf 的调用。
// 名称：__android_log_assert
// 地址：0x421a17a8
// 组件：liblog.so
// 反编译器：Ghidra 12.2

void __android_log_assert(char *param_1,undefined4 param_2,char *param_3,undefined4 param_4)

{
  code *pcVar1;
  char acStack_410 [1028];
  undefined4 uStack_4;

  uStack_4 = param_4;
  if (param_3 == (char *)0x0) {
    if (param_1 == (char *)0x0) {
      strcpy(acStack_410,"Unspecified assertion failed");
    }
    else {
      snprintf(acStack_410,0x400,"Assertion failed: %s",param_1);
    }
  }
  else {
    vsnprintf(acStack_410,0x400,param_3,&uStack_4);
  }
  __android_log_write(7,param_2,acStack_410);
                    /* WARNING: Does not return */
  pcVar1 = (code *)software_udf(0xff,0x421a17d6);
  (*pcVar1)();
}
