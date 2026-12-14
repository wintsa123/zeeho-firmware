// 功能：逆序区间变换适配：把普通迭代器包装为 reverse_iterator 后调用 FUN_0034cb06 逐字符应用大写/小写转换。
// 名称：FUN_0034c9fa
// 地址：0x34c9fa
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0034c9fa(undefined4 param_1,reverse_iterator *param_2,reverse_iterator *param_3)

{
  reverse_iterator<__gnu_cxx::__normal_iterator<char*,std::__cxx11::string>> arStack_18 [4];
  reverse_iterator<__gnu_cxx::__normal_iterator<char*,std::__cxx11::string>> arStack_14 [4];

  std::reverse_iterator<__gnu_cxx::__normal_iterator<char*,std::__cxx11::string>>::reverse_iterator
            (arStack_18,param_2);
  std::reverse_iterator<__gnu_cxx::__normal_iterator<char*,std::__cxx11::string>>::reverse_iterator
            (arStack_14,param_3);
  FUN_0034cae2();
  FUN_0034cb06(param_1,arStack_18,arStack_14);
  return param_1;
}
