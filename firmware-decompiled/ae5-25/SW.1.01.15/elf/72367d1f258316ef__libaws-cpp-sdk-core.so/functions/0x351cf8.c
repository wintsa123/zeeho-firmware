// 功能：vector<Array<uchar>*>::_S_check_init_len：先取分配器 max_size，若 requested 超过上限则抛出 'cannot create std::vector larger than max_size()'，否则返回 requested。
// 名称：_S_check_init_len
// 地址：0x351cf8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::vector<Aws::Utils::Array<unsigned char>*, std::allocator<Aws::Utils::Array<unsigned char>*>
   >::_S_check_init_len(unsigned int, std::allocator<Aws::Utils::Array<unsigned char>*> const&) */

uint std::
     vector<Aws::Utils::Array<unsigned_char>*,std::allocator<Aws::Utils::Array<unsigned_char>*>>::
     _S_check_init_len(uint param_1,allocator *param_2)

{
  uint uVar1;
  allocator aaStack_14 [8];

  allocator<Aws::Utils::Array<unsigned_char>*>::allocator(aaStack_14);
  uVar1 = _S_max_size(aaStack_14);
  allocator<Aws::Utils::Array<unsigned_char>*>::~allocator
            ((allocator<Aws::Utils::Array<unsigned_char>*> *)aaStack_14);
  if (uVar1 < param_1) {
    std::__throw_length_error("cannot create std::vector larger than max_size()");
  }
  return param_1;
}
