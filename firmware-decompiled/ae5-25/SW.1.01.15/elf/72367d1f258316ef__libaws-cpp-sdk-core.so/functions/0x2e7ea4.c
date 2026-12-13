// 功能：通过过程链接表转发对 std::vector::_M_fill_initialize 的调用。
// 名称：_M_fill_initialize
// 地址：0x2e7ea4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
std::vector<unsigned_char,Aws::Crt::StlAllocator<unsigned_char>>::_M_fill_initialize
          (vector<unsigned_char,Aws::Crt::StlAllocator<unsigned_char>> *this,uint param_1,
          uchar *param_2)

{
  _M_fill_initialize(this,param_1,param_2);
  return;
}
