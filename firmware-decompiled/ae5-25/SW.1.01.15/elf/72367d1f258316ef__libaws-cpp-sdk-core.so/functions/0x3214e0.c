// 功能：返回表达式 this + 0x30 的值。
// 名称：GetQueryString[abi:cxx11]
// 地址：0x3214e0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Http::URI::GetQueryString[abi:cxx11]() const */

URI * __thiscall Aws::Http::URI::GetQueryString_abi_cxx11_(URI *this)

{
  return this + 0x30;
}
