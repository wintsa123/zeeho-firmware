// 功能：通过过程链接表转发对 std::vector::emplace_back 的调用。
// 名称：emplace_back<unsigned_char>
// 地址：0x36010
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

void std::vector<unsigned_char,std::allocator<unsigned_char>>::emplace_back<unsigned_char>
               (uchar *param_1)

{
  emplace_back<unsigned_char>(param_1);
  return;
}
