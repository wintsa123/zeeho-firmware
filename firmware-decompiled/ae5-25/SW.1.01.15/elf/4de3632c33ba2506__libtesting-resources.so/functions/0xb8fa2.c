// 功能：功能未能确认；函数体调用了 FUN_000a7220。
// 名称：FUN_000b8fa2
// 地址：0xb8fa2
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

undefined4 FUN_000b8fa2(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 local_18;
  undefined4 local_14;

  local_18 = param_2;
  local_14 = param_1;
  uVar1 = __gnu_cxx::
          __normal_iterator<std::__cxx11::string_const*,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>
          ::operator*((__normal_iterator<std::__cxx11::string_const*,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>
                       *)&local_18);
  uVar1 = FUN_000a7220(param_1,uVar1);
  return uVar1;
}
