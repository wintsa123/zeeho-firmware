// 功能：功能未能确认；根据 param_2 分派处理分支。
// 名称：FUN_000f2334
// 地址：0xf2334
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_000f2334(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  switch(param_2) {
  case 1:
    FUN_000f2170();
    return;
  case 2:
    FUN_000f2134();
    return;
  default:
    FUN_000f1d28(param_1,"unrecognized address size",param_3,param_4,param_4);
    return;
  case 4:
    FUN_000f20b8();
    return;
  case 8:
    FUN_000f20e8();
    return;
  }
}
