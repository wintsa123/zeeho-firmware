// 功能：实现 __make_move_if_noexcept_iterator<std::thread,std::move_iterator<std::thread*>>：复制、移动或整理数据；调用 std::__make_move_if_noexcept_iterator<std::thread, std::move_iterator<std::thread*> >、std::__make_move_if_noexcept_iterator<std::thread,std::move_iterator<std::t…
// 名称：__make_move_if_noexcept_iterator<std::thread,std::move_iterator<std::thread*>>
// 地址：0x2195e6
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::move_iterator<std::thread*> std::__make_move_if_noexcept_iterator<std::thread,
   std::move_iterator<std::thread*> >(std::thread*) */

undefined4
std::__make_move_if_noexcept_iterator<std::thread,std::move_iterator<std::thread*>>(thread *param_1)

{
  undefined4 local_c;

  move_iterator<std::thread*>::move_iterator((move_iterator<std::thread*> *)&local_c,param_1);
  return local_c;
}
