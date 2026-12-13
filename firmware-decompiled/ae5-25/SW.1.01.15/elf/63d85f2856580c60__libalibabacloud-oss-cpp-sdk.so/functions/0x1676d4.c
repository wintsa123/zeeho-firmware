// 功能：通过过程链接表转发对 std::move 的调用。
// 名称：move<std::__cxx11::list<std::__cxx11::string,std::allocator<std::__cxx11::string>>&>
// 地址：0x1676d4
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

type * std::move<std::__cxx11::list<std::__cxx11::string,std::allocator<std::__cxx11::string>>&>
                 (list *param_1)

{
  type *ptVar1;

  ptVar1 = move<std::__cxx11::list<std::__cxx11::string,std::allocator<std::__cxx11::string>>&>
                     (param_1);
  return ptVar1;
}
