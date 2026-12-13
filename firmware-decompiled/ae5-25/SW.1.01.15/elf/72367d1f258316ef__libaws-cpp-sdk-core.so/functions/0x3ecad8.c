// 功能：功能未能确认；可见对 StlAllocator、_S_max_size 的调用。
// 名称：_S_check_init_len
// 地址：0x3ecad8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::vector<unsigned char, Aws::Crt::StlAllocator<unsigned char> >::_S_check_init_len(unsigned
   int, Aws::Crt::StlAllocator<unsigned char> const&) */

uint std::vector<unsigned_char,Aws::Crt::StlAllocator<unsigned_char>>::_S_check_init_len
               (uint param_1,StlAllocator *param_2)

{
  uint uVar1;
  StlAllocator<unsigned_char> aSStack_14 [8];

  Aws::Crt::StlAllocator<unsigned_char>::StlAllocator(aSStack_14,param_2);
  uVar1 = _S_max_size((StlAllocator *)aSStack_14);
  Aws::Crt::StlAllocator<unsigned_char>::~StlAllocator(aSStack_14);
  if (uVar1 < param_1) {
    std::__throw_length_error("cannot create std::vector larger than max_size()");
  }
  return param_1;
}
