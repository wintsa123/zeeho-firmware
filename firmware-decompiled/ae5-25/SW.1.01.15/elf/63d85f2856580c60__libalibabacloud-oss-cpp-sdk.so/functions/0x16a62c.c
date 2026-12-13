// 功能：通过过程链接表转发对 std::vector::_M_data_ptr 的调用。
// 名称：_M_data_ptr<char>
// 地址：0x16a62c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

char * __thiscall
std::vector<char,std::allocator<char>>::_M_data_ptr<char>
          (vector<char,std::allocator<char>> *this,char *param_1)

{
  char *pcVar1;

  pcVar1 = _M_data_ptr<char>(this,param_1);
  return pcVar1;
}
