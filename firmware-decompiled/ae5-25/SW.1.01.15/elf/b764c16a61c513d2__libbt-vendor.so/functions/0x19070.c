// 功能：功能未能确认；可见对 vsnprintf 的调用。
// 名称：FUN_00019070
// 地址：0x19070
// 组件：libbt-vendor.so
// 反编译器：Ghidra 12.2

void FUN_00019070(char *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;

  if (h5_log_enable == 1) {
    uStack_c = param_2;
    uStack_8 = param_3;
    uStack_4 = param_4;
    vsnprintf(&DAT_0003ce48,0x3f4,param_1,&uStack_c);
    return;
  }
  return;
}
