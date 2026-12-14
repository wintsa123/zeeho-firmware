// 功能：vector<double>::_S_check_init_len：用 _S_max_size 校验请求长度不超过上限，否则抛出 length_error("cannot create std::vector larger than max_size()")。
// 名称：_S_check_init_len
// 地址：0xc56f8
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::vector<double, std::allocator<double> >::_S_check_init_len(unsigned int,
   std::allocator<double> const&) */

uint std::vector<double,std::allocator<double>>::_S_check_init_len(uint param_1,allocator *param_2)

{
  uint uVar1;
  allocator aaStack_14 [8];

  allocator<double>::allocator(aaStack_14);
  uVar1 = _S_max_size(aaStack_14);
  allocator<double>::~allocator((allocator<double> *)aaStack_14);
  if (uVar1 < param_1) {
    std::__throw_length_error("cannot create std::vector larger than max_size()");
  }
  return param_1;
}
