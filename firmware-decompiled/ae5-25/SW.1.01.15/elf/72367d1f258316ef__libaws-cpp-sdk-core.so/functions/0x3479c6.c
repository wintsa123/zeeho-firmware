// 功能：功能未能确认；函数体调用了 FUN_00347a50、FUN_00347a74。
// 名称：FUN_003479c6
// 地址：0x3479c6
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_003479c6(undefined4 param_1,undefined4 param_2,undefined1 param_3)

{
  undefined4 uVar1;
  undefined4 local_1c [3];

  local_1c[0] = param_1;
  FUN_00347a50(param_3);
  std::__iterator_category<__gnu_cxx::__normal_iterator<char*,std::__cxx11::string>>
            ((__normal_iterator *)local_1c);
  uVar1 = FUN_00347a74(local_1c[0],param_2);
  return uVar1;
}
