// 功能：功能未能确认；可见对 back_insert_iterator 的调用。
// 名称：back_inserter<std::vector<unsigned_char,std::allocator<unsigned_char>>>
// 地址：0x3644fa
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::back_insert_iterator<std::vector<unsigned char, std::allocator<unsigned char> > >
   std::back_inserter<std::vector<unsigned char, std::allocator<unsigned char> >
   >(std::vector<unsigned char, std::allocator<unsigned char> >&) */

undefined4
std::back_inserter<std::vector<unsigned_char,std::allocator<unsigned_char>>>(vector *param_1)

{
  undefined4 local_c;

  back_insert_iterator<std::vector<unsigned_char,std::allocator<unsigned_char>>>::
  back_insert_iterator
            ((back_insert_iterator<std::vector<unsigned_char,std::allocator<unsigned_char>>> *)
             &local_c,param_1);
  return local_c;
}
