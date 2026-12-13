// 功能：功能未能确认；可见对 __android_log_vprint 的调用。
// 名称：__err_print
// 地址：0x118c2
// 组件：libgocdfu.so
// 反编译器：Ghidra 12.2

void __err_print(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uStack_8;
  undefined4 uStack_4;

  uStack_8 = param_3;
  uStack_4 = param_4;
  __android_log_vprint(6,param_1,param_2,&uStack_8,param_1,&uStack_8);
  return;
}
