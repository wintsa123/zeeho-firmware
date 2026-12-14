// 功能：实现 do_put：设置、写入或发送数据；调用 use_facet<std::ctype<wchar_t>>、use_facet<std::__timepunct<wchar_t>>、_M_put、wcslen，根据条件分支处理，读写参数对象字段。
// 名称：do_put
// 地址：0x41d0eb5c
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::time_put<wchar_t, std::ostreambuf_iterator<wchar_t, std::char_traits<wchar_t> >
   >::do_put(std::ostreambuf_iterator<wchar_t, std::char_traits<wchar_t> >, std::ios_base&, wchar_t,
   tm const*, char, char) const */

undefined4 *
std::time_put<wchar_t,std::ostreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>::do_put
          (undefined4 *param_1,undefined4 param_2,int *param_3,char param_4,int param_5,
          undefined4 param_6,tm *param_7,byte param_8,byte param_9)

{
  ctype *pcVar1;
  __timepunct *this;
  size_t sVar2;
  size_t sVar3;
  wchar_t local_230;
  uint local_22c;
  uint local_228;
  undefined4 uStack_224;
  wchar_t awStack_220 [129];

  pcVar1 = use_facet<std::ctype<wchar_t>>((locale *)(param_5 + 0x6c));
  this = use_facet<std::__timepunct<wchar_t>>((locale *)(param_5 + 0x6c));
  local_230 = (**(code **)(*(int *)pcVar1 + 0x28))(pcVar1,0x25);
  if (param_9 == 0) {
    local_22c = (uint)param_8;
    local_228 = 0;
  }
  else {
    uStack_224 = 0;
    local_22c = (uint)param_9;
    local_228 = (uint)param_8;
  }
  __timepunct<wchar_t>::_M_put((__timepunct<wchar_t> *)this,awStack_220,0x80,&local_230,param_7);
  sVar2 = wcslen(awStack_220);
  if ((param_4 == '\0') &&
     (sVar3 = (**(code **)(*param_3 + 0x30))(param_3,awStack_220,sVar2), sVar2 != sVar3)) {
    param_4 = '\x01';
  }
  *param_1 = param_3;
  *(char *)(param_1 + 1) = param_4;
  return param_1;
}
