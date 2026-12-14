// 功能：实现 do_get：查询、读取或获取所需数据；调用 block、_M_extract<false>、_M_extract<true>、locale::facet::_S_get_c_locale、__convert_to_v<long_double>，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：do_get
// 地址：0x41d1812c
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x41d181ea) */
/* std::money_get<wchar_t, std::istreambuf_iterator<wchar_t, std::char_traits<wchar_t> >
   >::do_get(std::istreambuf_iterator<wchar_t, std::char_traits<wchar_t> >,
   std::istreambuf_iterator<wchar_t, std::char_traits<wchar_t> >, bool, std::ios_base&,
   std::_Ios_Iostate&, long double&) const */

undefined4 *
std::money_get<wchar_t,std::istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>::do_get
          (undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
          undefined4 param_5,undefined4 param_6,char param_7,undefined4 param_8,
          _Ios_Iostate *param_9,longdouble *param_10)

{
  bool bVar1;
  char *pcVar2;
  int *piVar3;
  int iVar4;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  char *local_28;
  __locale_struct *local_24;

  local_28 = std::string::_Rep::_S_empty_rep_storage + 0xc;
  local_30 = param_3;
  uStack_2c = param_4;
  if (param_7 == '\0') {
    _M_extract<false>(&local_38,param_2,param_3,param_4,param_5,param_6,param_8,param_9,&local_28);
  }
  else {
    _M_extract<true>();
  }
  pcVar2 = local_28;
  local_30 = local_38;
  uStack_2c = uStack_34;
  local_24 = (__locale_struct *)locale::facet::_S_get_c_locale();
  __convert_to_v<long_double>(pcVar2,param_10,param_9,&local_24);
  *param_1 = local_30;
  param_1[1] = uStack_2c;
  if ((allocator *)(local_28 + -0xc) != (allocator *)std::string::_Rep::_S_empty_rep_storage) {
    piVar3 = (int *)(local_28 + -4);
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar3);
      iVar4 = *piVar3;
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = iVar4 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar4 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_28 + -0xc));
    }
  }
  return param_1;
}
