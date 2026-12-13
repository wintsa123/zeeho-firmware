// 功能：通过过程链接表转发对 std::vector::_M_data_ptr 的调用。
// 名称：_M_data_ptr<unsigned_char>
// 地址：0x308c54
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

uchar * __thiscall
std::vector<unsigned_char,Aws::Crt::StlAllocator<unsigned_char>>::_M_data_ptr<unsigned_char>
          (vector<unsigned_char,Aws::Crt::StlAllocator<unsigned_char>> *this,uchar *param_1)

{
  uchar *puVar1;

  puVar1 = _M_data_ptr<unsigned_char>(this,param_1);
  return puVar1;
}
