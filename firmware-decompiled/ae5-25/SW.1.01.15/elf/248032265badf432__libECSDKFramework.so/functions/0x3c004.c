// 功能：通过过程链接表转发对 std::vector::_M_realloc_insert 的调用。
// 名称：_M_realloc_insert<std::shared_ptr<ABuffer>const&>
// 地址：0x3c004
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

void __thiscall
std::vector<std::shared_ptr<ABuffer>,std::allocator<std::shared_ptr<ABuffer>>>::
_M_realloc_insert<std::shared_ptr<ABuffer>const&>(void)

{
  _M_realloc_insert<std::shared_ptr<ABuffer>const&>();
  return;
}
