// 功能：按模板参数保留实参的值类别并转发。
// 名称：forward<std::function<void(aws_signable*)>>
// 地址：0x3f2a56
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::function<void (aws_signable*)>&& std::forward<std::function<void (aws_signable*)>
   >(std::remove_reference<std::function<void (aws_signable*)> >::type&) */

function * std::forward<std::function<void(aws_signable*)>>(type *param_1)

{
  return (function *)param_1;
}
