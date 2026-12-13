// 功能：按模板参数保留实参的值类别并转发。
// 名称：forward<Aws::Crt::Io::TaskStatus>
// 地址：0x401e0c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Aws::Crt::Io::TaskStatus&&
   std::forward<Aws::Crt::Io::TaskStatus>(std::remove_reference<Aws::Crt::Io::TaskStatus>::type&) */

TaskStatus * std::forward<Aws::Crt::Io::TaskStatus>(type *param_1)

{
  return param_1;
}
