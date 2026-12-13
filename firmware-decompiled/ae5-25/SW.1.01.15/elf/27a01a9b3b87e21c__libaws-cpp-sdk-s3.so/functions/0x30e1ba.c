// 功能：按模板参数保留实参的值类别并转发。
// 名称：forward<std::chrono::duration<long_long,std::ratio<60ll,1ll>>&&>
// 地址：0x30e1ba
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::chrono::duration<long long, std::ratio<60ll, 1ll> >&&
   std::forward<std::chrono::duration<long long, std::ratio<60ll, 1ll>
   >&&>(std::remove_reference<std::chrono::duration<long long, std::ratio<60ll, 1ll> >&&>::type&) */

duration * std::forward<std::chrono::duration<long_long,std::ratio<60ll,1ll>>&&>(type *param_1)

{
  return param_1;
}
