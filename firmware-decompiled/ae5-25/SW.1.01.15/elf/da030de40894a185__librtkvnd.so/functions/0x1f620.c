// 功能：功能未能确认；可见对 vsnprintf 的调用。
// 名称：FUN_0001f620
// 地址：0x1f620
// 组件：librtkvnd.so
// 反编译器：Ghidra 12.2

void FUN_0001f620(char *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;

  if (coex_log_enable != '\0') {
    uStack_c = param_2;
    uStack_8 = param_3;
    uStack_4 = param_4;
    vsnprintf(&DAT_00048ef8,0x3f4,param_1,&uStack_c);
  }
  return;
}
