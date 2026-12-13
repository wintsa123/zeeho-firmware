// 功能：调用 URI::GetQueryString_abi_cxx11_ 并返回其结果。
// 名称：GetQueryString[abi:cxx11]
// 地址：0x3a4472
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Http::HttpRequest::GetQueryString[abi:cxx11]() const */

undefined4 __thiscall Aws::Http::HttpRequest::GetQueryString_abi_cxx11_(HttpRequest *this)

{
  undefined4 uVar1;

  uVar1 = URI::GetQueryString_abi_cxx11_((URI *)(this + 4));
  return uVar1;
}
