// 功能：实现 __android_log_print：输出日志或调试信息；调用 vsnprintf、__android_log_write。
// 名称：__android_log_print
// 地址：0x421a1732
// 组件：liblog.so
// 反编译器：Ghidra 12.2

void __android_log_print(undefined4 param_1,undefined4 param_2,char *param_3,undefined4 param_4)

{
  char acStack_418 [1024];
  undefined4 uStack_4;

  uStack_4 = param_4;
  vsnprintf(acStack_418,0x400,param_3,&uStack_4);
  __android_log_write(param_1,param_2,acStack_418);
  return;
}
