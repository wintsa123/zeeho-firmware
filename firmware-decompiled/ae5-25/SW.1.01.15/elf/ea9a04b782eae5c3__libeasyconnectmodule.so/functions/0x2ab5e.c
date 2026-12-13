// 功能：原样返回传入的 param_1。
// 名称：OnQueryTime
// 地址：0x2ab5e
// 组件：libeasyconnectmodule.so
// 反编译器：Ghidra 12.2

/* easyconnect_service::SPECCallback::OnQueryTime(unsigned long long, unsigned long long,
   std::__cxx11::string const&, std::__cxx11::string const&) */

ulonglong easyconnect_service::SPECCallback::OnQueryTime
                    (ulonglong param_1,ulonglong param_2,string *param_3,string *param_4)

{
  return param_1;
}
