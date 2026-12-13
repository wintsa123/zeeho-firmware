// 功能：按模板参数保留实参的值类别并转发。
// 名称：forward<std::pair<std::thread::id_const,std::thread>const&>
// 地址：0x229234
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::pair<std::thread::id const, std::thread> const& std::forward<std::pair<std::thread::id
   const, std::thread> const&>(std::remove_reference<std::pair<std::thread::id const, std::thread>
   const&>::type&) */

pair * std::forward<std::pair<std::thread::id_const,std::thread>const&>(type *param_1)

{
  return (pair *)param_1;
}
