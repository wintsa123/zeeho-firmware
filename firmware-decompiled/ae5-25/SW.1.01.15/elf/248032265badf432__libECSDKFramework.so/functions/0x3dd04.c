// 功能：通过过程链接表转发对 std::vector::_M_assign_aux 的调用。
// 名称：_M_assign_aux<unsigned_char*>
// 地址：0x3dd04
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

void std::vector<unsigned_char,std::allocator<unsigned_char>>::_M_assign_aux<unsigned_char*>(void)

{
  _M_assign_aux<unsigned_char*>();
  return;
}
