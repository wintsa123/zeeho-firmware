// 功能：实现 __isoc99_sprintf：处理相关业务逻辑；调用 FUN_000d9ddc、__interceptor___isoc99_vsprintf，操作全局量 DAT_0015ea00、DAT_0015b3c0，根据条件分支处理。
// 名称：__isoc99_sprintf
// 地址：0x85adc
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void __isoc99_sprintf(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uStack_8;
  undefined4 uStack_4;

  uStack_8 = param_3;
  uStack_4 = param_4;
  if (DAT_0015ea00 != '\0') {
    (*DAT_0015b3c0)();
    return;
  }
  if (DAT_0015e9ec == 0) {
    FUN_000d9ddc();
  }
  __interceptor___isoc99_vsprintf(param_1,param_2,&uStack_8);
  return;
}
