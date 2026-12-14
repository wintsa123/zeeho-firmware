// 功能：迭代器类别分发桩：读取 iterator_category，为 find_if 选择遍历策略并调用 FUN_0033e936。
// 名称：FUN_0033e8d8
// 地址：0x33e8d8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0033e8d8(undefined4 param_1,undefined4 param_2,undefined1 param_3)

{
  undefined4 uVar1;
  undefined4 local_1c [4];

  local_1c[0] = param_1;
  std::
  __iterator_category<__gnu_cxx::__normal_iterator<std::__cxx11::string*,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>>
            ((__normal_iterator *)local_1c);
  uVar1 = FUN_0033e936(local_1c[0],param_2,param_3);
  return uVar1;
}
