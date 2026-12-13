// 功能：通过过程链接表转发对 std::vector::_S_check_init_len 的调用。
// 名称：_S_check_init_len
// 地址：0x30d614
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void std::
     vector<Aws::Utils::Array<unsigned_char>*,std::allocator<Aws::Utils::Array<unsigned_char>*>>::
     _S_check_init_len(uint param_1,allocator *param_2)

{
  _S_check_init_len(param_1,param_2);
  return;
}
