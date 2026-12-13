// 功能：计算两个迭代器之间的距离。
// 名称：distance<std::__cxx11::string_const*>
// 地址：0x3c5348
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::iterator_traits<std::__cxx11::string const*>::difference_type
   std::distance<std::__cxx11::string const*>(std::__cxx11::string const*, std::__cxx11::string
   const*) */

undefined4 std::distance<std::__cxx11::string_const*>(string *param_1,string *param_2)

{
  undefined4 uVar1;
  string *local_1c [3];

  local_1c[0] = param_1;
  __iterator_category<std::__cxx11::string_const*>(local_1c);
  uVar1 = __distance<std::__cxx11::string_const*>(param_1,param_2);
  return uVar1;
}
