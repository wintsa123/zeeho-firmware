// 功能：vector<Array<uchar>*>::_S_max_size：取分配器 max_size 与 0x1fffffff（指针 4 字节时的元素数上限）中的较小值返回。
// 名称：_S_max_size
// 地址：0x351e80
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::vector<Aws::Utils::Array<unsigned char>*, std::allocator<Aws::Utils::Array<unsigned char>*>
   >::_S_max_size(std::allocator<Aws::Utils::Array<unsigned char>*> const&) */

uint std::
     vector<Aws::Utils::Array<unsigned_char>*,std::allocator<Aws::Utils::Array<unsigned_char>*>>::
     _S_max_size(allocator *param_1)

{
  uint *puVar1;
  uint local_10 [2];

  local_10[1] = 0x1fffffff;
  local_10[0] = allocator_traits<std::allocator<Aws::Utils::Array<unsigned_char>*>>::max_size
                          (param_1);
  puVar1 = min<unsigned_int>(local_10 + 1,local_10);
  return *puVar1;
}
