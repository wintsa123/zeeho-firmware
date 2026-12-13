// 功能：功能未能确认；根据 param_2 分派处理分支。
// 名称：FUN_000a6300
// 地址：0xa6300
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_000a6300(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  switch(param_2) {
  case 1:
    FUN_000a613c();
    return;
  case 2:
    FUN_000a6100();
    return;
  default:
    FUN_000a5d08(param_1,"unrecognized address size",param_3,param_4,param_4);
    return;
  case 4:
    FUN_000a6084();
    return;
  case 8:
    FUN_000a60b4();
    return;
  }
}
