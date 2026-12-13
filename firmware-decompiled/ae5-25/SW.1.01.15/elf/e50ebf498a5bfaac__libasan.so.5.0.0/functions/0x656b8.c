// 功能：功能未能确认；可见对 __isoc99_vscanf 的调用。
// 名称：__interceptor___isoc99_scanf
// 地址：0x656b8
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void __interceptor___isoc99_scanf
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;

  uStack_c = param_2;
  uStack_8 = param_3;
  uStack_4 = param_4;
  if (DAT_0015ea00 != '\0') {
    (*DAT_0015b268)();
    return;
  }
  if (DAT_0015e9ec == 0) {
    FUN_000d9ddc();
  }
  __isoc99_vscanf(param_1,&uStack_c);
  return;
}
