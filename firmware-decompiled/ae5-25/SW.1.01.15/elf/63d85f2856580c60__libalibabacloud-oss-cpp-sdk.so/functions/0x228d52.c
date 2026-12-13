// 功能：按模板参数保留实参的值类别并转发。
// 名称：forward<std::pair<std::thread::id_const,std::thread>&>
// 地址：0x228d52
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::pair<std::thread::id const, std::thread>& std::forward<std::pair<std::thread::id const,
   std::thread>&>(std::remove_reference<std::pair<std::thread::id const, std::thread>&>::type&) */

pair * std::forward<std::pair<std::thread::id_const,std::thread>&>(type *param_1)

{
  return (pair *)param_1;
}
