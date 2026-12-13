// 功能：将调用转交给 FUN_00010c9c。
// 名称：tsklet_func_finish_req
// 地址：0x10d74
// 组件：spsdc.ko
// 反编译器：Ghidra 12.2

void tsklet_func_finish_req(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_00010c9c(param_1,*(undefined4 *)(param_1 + 0x2c),param_3,param_4,param_4);
  return;
}
