// 功能：通过过程链接表转发对 std::__make_move_if_noexcept_iterator 的调用。
// 名称：__make_move_if_noexcept_iterator<aws_host_address,std::move_iterator<aws_host_address*>>
// 地址：0x30596c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void std::__make_move_if_noexcept_iterator<aws_host_address,std::move_iterator<aws_host_address*>>
               (aws_host_address *param_1)

{
  __make_move_if_noexcept_iterator<aws_host_address,std::move_iterator<aws_host_address*>>(param_1);
  return;
}
