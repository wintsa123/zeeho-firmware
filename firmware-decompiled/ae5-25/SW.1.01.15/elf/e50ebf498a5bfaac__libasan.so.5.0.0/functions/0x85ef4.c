// 功能：功能未能确认；可见对 vsnprintf 的调用。
// 名称：__interceptor___snprintf_chk
// 地址：0x85ef4
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void __interceptor___snprintf_chk
               (char *param_1,size_t param_2,undefined4 param_3,undefined4 param_4,char *param_5,
               undefined1 param_6)

{
  if (DAT_0015ea00 != '\0') {
    (*DAT_0015b3c4)();
    return;
  }
  if (DAT_0015e9ec == 0) {
    FUN_000d9ddc();
  }
  vsnprintf(param_1,param_2,param_5,&param_6);
  return;
}
