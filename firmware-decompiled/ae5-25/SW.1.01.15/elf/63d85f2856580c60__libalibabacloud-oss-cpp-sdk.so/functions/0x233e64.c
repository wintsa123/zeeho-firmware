// 功能：实现 fill_n<bool*,unsigned_int,bool>：处理相关业务逻辑；调用 std::fill_n<bool*, unsigned int, bool>、std::fill_n<bool*,unsigned_int,bool>、__niter_base<bool*>、__fill_n_a<bool*,unsigned_int,bool>、__niter_wrap<bool*>，返回处理结果。
// 名称：fill_n<bool*,unsigned_int,bool>
// 地址：0x233e64
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* bool* std::fill_n<bool*, unsigned int, bool>(bool*, unsigned int, bool const&) */

bool * std::fill_n<bool*,unsigned_int,bool>(bool *param_1,uint param_2,bool *param_3)

{
  bool *pbVar1;
  bool *local_c;

  local_c = param_1;
  pbVar1 = __niter_base<bool*>(param_1);
  pbVar1 = (bool *)__fill_n_a<bool*,unsigned_int,bool>(pbVar1,param_2,param_3);
  pbVar1 = __niter_wrap<bool*>(&local_c,pbVar1);
  return pbVar1;
}
