// 功能：实现 __fill_n_a<bool*,unsigned_int,bool>：处理相关业务逻辑；调用 std::__fill_n_a<bool*, unsigned int, bool>、std::__fill_n_a<bool*,unsigned_int,bool>，包含循环遍历，返回处理结果。
// 名称：__fill_n_a<bool*,unsigned_int,bool>
// 地址：0x2359a4
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* __gnu_cxx::__enable_if<std::__is_scalar<bool>::__value, bool*>::__type std::__fill_n_a<bool*,
   unsigned int, bool>(bool*, unsigned int, bool const&) */

bool * std::__fill_n_a<bool*,unsigned_int,bool>(bool *param_1,uint param_2,bool *param_3)

{
  bool bVar1;
  bool *local_14;
  uint local_c;

  bVar1 = *param_3;
  local_14 = param_1;
  for (local_c = param_2; local_c != 0; local_c = local_c - 1) {
    *local_14 = bVar1;
    local_14 = local_14 + 1;
  }
  return local_14;
}
