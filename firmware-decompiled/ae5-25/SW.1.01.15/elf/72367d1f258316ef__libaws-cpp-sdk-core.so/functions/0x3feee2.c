// 功能：功能未能确认；可见对 move_iterator 的调用。
// 名称：__make_move_if_noexcept_iterator<aws_host_address,std::move_iterator<aws_host_address*>>
// 地址：0x3feee2
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::move_iterator<aws_host_address*> std::__make_move_if_noexcept_iterator<aws_host_address,
   std::move_iterator<aws_host_address*> >(aws_host_address*) */

undefined4
std::__make_move_if_noexcept_iterator<aws_host_address,std::move_iterator<aws_host_address*>>
          (aws_host_address *param_1)

{
  undefined4 local_c;

  move_iterator<aws_host_address*>::move_iterator
            ((move_iterator<aws_host_address*> *)&local_c,param_1);
  return local_c;
}
