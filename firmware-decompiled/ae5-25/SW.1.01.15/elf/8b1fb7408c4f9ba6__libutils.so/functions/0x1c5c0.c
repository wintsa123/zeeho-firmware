// 功能：功能未能确认；可见对 formatV 的调用。
// 名称：format
// 地址：0x1c5c0
// 组件：libutils.so
// 反编译器：Ghidra 12.2

/* android::String8::format(char const*, ...) */

char * android::String8::format(char *param_1,...)

{
  undefined4 in_r1;
  undefined4 in_r2;
  undefined4 in_r3;
  undefined4 uStack_8;
  undefined4 uStack_4;

  uStack_8 = in_r2;
  uStack_4 = in_r3;
  formatV((String8 *)param_1,in_r1,&uStack_8,in_r3,param_1,&uStack_8,in_r2);
  return param_1;
}
