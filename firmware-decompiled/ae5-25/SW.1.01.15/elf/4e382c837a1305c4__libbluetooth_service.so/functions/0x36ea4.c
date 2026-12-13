// 功能：通过过程链接表转发对 std::vector::push_back 的调用。
// 名称：push_back
// 地址：0x36ea4
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

void std::vector<unsigned_char,std::allocator<unsigned_char>>::push_back(uchar *param_1)

{
  push_back(param_1);
  return;
}
