// 功能：功能未能确认；可见对 Write_abi_cxx11_、SUB41 的调用。
// 名称：WriteReadable[abi:cxx11]
// 地址：0x3ea222
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::JsonView::WriteReadable[abi:cxx11](bool) const */

JsonView * __thiscall Aws::Crt::JsonView::WriteReadable_abi_cxx11_(JsonView *this,bool param_1)

{
  Write_abi_cxx11_(SUB41(this,0),param_1);
  return this;
}
