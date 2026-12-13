// 功能：功能未能确认；可见对 gost_set_default_param 的调用。
// 名称：gost_control_func
// 地址：0x1ca90
// 组件：libgost.so
// 反编译器：Ghidra 12.2

undefined4 gost_control_func(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;

  if (param_2 == 200) {
    uVar1 = gost_set_default_param(0,param_4);
    return uVar1;
  }
  return 0xffffffff;
}
