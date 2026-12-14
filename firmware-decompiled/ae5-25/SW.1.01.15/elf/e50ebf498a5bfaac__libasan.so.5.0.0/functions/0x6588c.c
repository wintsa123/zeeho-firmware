// 功能：实现 __interceptor___isoc99_fscanf：处理相关业务逻辑；调用 FUN_000d9ddc、__isoc99_vfscanf，操作全局量 DAT_0015ea00、DAT_0015b270，根据条件分支处理。
// 名称：__interceptor___isoc99_fscanf
// 地址：0x6588c
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void __interceptor___isoc99_fscanf
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uStack_8;
  undefined4 uStack_4;

  uStack_8 = param_3;
  uStack_4 = param_4;
  if (DAT_0015ea00 != '\0') {
    (*DAT_0015b270)();
    return;
  }
  if (DAT_0015e9ec == 0) {
    FUN_000d9ddc();
  }
  __isoc99_vfscanf(param_1,param_2,&uStack_8);
  return;
}
