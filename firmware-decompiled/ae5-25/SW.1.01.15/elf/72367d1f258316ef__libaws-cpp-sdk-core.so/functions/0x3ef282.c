// 功能：功能未能确认；可见对 move_iterator 的调用。
// 名称：__make_move_if_noexcept_iterator<aws_credentials_provider*,std::move_iterator<aws_credentials_provider**>>
// 地址：0x3ef282
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::move_iterator<aws_credentials_provider**>
   std::__make_move_if_noexcept_iterator<aws_credentials_provider*,
   std::move_iterator<aws_credentials_provider**> >(aws_credentials_provider**) */

undefined4
std::
__make_move_if_noexcept_iterator<aws_credentials_provider*,std::move_iterator<aws_credentials_provider**>>
          (aws_credentials_provider **param_1)

{
  undefined4 local_c;

  move_iterator<aws_credentials_provider**>::move_iterator
            ((move_iterator<aws_credentials_provider**> *)&local_c,param_1);
  return local_c;
}
