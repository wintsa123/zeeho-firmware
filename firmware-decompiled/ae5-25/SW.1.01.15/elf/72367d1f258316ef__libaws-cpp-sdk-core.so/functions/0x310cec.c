// 功能：通过过程链接表转发对 std::swap 的调用。
// 名称：swap<void(*)(std::_Any_data_const&,std::shared_ptr<Aws::Crt::Http::HttpClientConnection>const&,int&&)>
// 地址：0x310cec
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void std::
     swap<void(*)(std::_Any_data_const&,std::shared_ptr<Aws::Crt::Http::HttpClientConnection>const&,int&&)>
               (_func_void__Any_data_ptr_shared_ptr_ptr_int_ptr *param_1,
               _func_void__Any_data_ptr_shared_ptr_ptr_int_ptr *param_2)

{
  swap<void(*)(std::_Any_data_const&,std::shared_ptr<Aws::Crt::Http::HttpClientConnection>const&,int&&)>
            (param_1,param_2);
  return;
}
