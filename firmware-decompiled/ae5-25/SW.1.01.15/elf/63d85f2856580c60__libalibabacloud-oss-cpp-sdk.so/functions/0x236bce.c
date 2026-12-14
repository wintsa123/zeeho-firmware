// 功能：实现 __make_move_if_noexcept_iterator<unsigned_int,std::move_iterator<unsigned_int*>>：复制、移动或整理数据；调用 std::__make_move_if_noexcept_iterator<unsigned int, std::move_iterator<unsigned int*> >、std::__make_move_if_noexcept_iterator<unsigned_int,std::move_iterator<u…
// 名称：__make_move_if_noexcept_iterator<unsigned_int,std::move_iterator<unsigned_int*>>
// 地址：0x236bce
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::move_iterator<unsigned int*> std::__make_move_if_noexcept_iterator<unsigned int,
   std::move_iterator<unsigned int*> >(unsigned int*) */

undefined4
std::__make_move_if_noexcept_iterator<unsigned_int,std::move_iterator<unsigned_int*>>(uint *param_1)

{
  undefined4 local_c;

  move_iterator<unsigned_int*>::move_iterator((move_iterator<unsigned_int*> *)&local_c,param_1);
  return local_c;
}
