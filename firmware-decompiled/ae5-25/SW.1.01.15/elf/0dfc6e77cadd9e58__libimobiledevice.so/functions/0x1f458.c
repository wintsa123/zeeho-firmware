// 功能：将调用转交给 FUN_0001ec60。
// 名称：lockdownd_pair_with_options
// 地址：0x1f458
// 组件：libimobiledevice.so
// 反编译器：Ghidra 12.2

void lockdownd_pair_with_options
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_0001ec60(param_1,param_2,"Pair",param_3,param_4,param_2,param_3);
  return;
}
