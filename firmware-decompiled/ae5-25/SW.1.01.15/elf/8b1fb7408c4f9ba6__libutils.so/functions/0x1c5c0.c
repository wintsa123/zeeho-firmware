// 功能：实现 format：转换、编码或序列化数据；调用 android::String8::format，返回处理结果。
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
