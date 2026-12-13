// 功能：将调用转交给 acc_ctrlrequest。
// 名称：accessory_function_ctrlrequest
// 地址：0xc05de594
// 组件：Linux
// 反编译器：Ghidra 12.2

void accessory_function_ctrlrequest(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  acc_ctrlrequest(param_2,param_3);
  return;
}
