// 功能：String8：追加 格式。
// 名称：appendFormat
// 地址：0x1c5de
// 组件：libutils.so
// 反编译器：Ghidra 12.2

/* android::String8::appendFormat(char const*, ...) */

void android::String8::appendFormat(char *param_1,...)

{
  undefined4 in_r1;
  undefined4 in_r2;
  undefined4 in_r3;
  undefined4 uStack_8;
  undefined4 uStack_4;

  uStack_8 = in_r2;
  uStack_4 = in_r3;
  appendFormatV((String8 *)param_1,in_r1,&uStack_8,in_r3,param_1,&uStack_8);
  return;
}
