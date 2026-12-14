// 功能：实现 do_get_weekday：查询、读取或获取所需数据；调用 use_facet<std::__timepunct<wchar_t>>、use_facet<std::ctype<wchar_t>>、_M_extract_wday_or_month、equal，根据条件分支处理，读写参数对象字段。
// 名称：do_get_weekday
// 地址：0x2767dc
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::time_get<wchar_t, std::istreambuf_iterator<wchar_t, std::char_traits<wchar_t> >
   >::do_get_weekday(std::istreambuf_iterator<wchar_t, std::char_traits<wchar_t> >,
   std::istreambuf_iterator<wchar_t, std::char_traits<wchar_t> >, std::ios_base&,
   std::_Ios_Iostate&, tm*) const */

undefined4 *
std::time_get<wchar_t,std::istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>::do_get_weekday
          (undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
          undefined4 param_5,undefined4 param_6,int param_7,uint *param_8,int param_9)

{
  uint *puVar1;
  __timepunct *p_Var2;
  int iVar3;
  int iVar4;
  locale *plVar5;
  undefined4 local_70;
  undefined4 uStack_6c;
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 local_60;
  int local_5c;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 uStack_24;

  puVar1 = param_8;
  iVar3 = param_7;
  plVar5 = (locale *)(param_7 + 0x6c);
  local_68 = param_3;
  uStack_64 = param_4;
  p_Var2 = use_facet<std::__timepunct<wchar_t>>(plVar5);
  use_facet<std::ctype<wchar_t>>(plVar5);
  iVar4 = *(int *)(p_Var2 + 8);
  local_5c = 0;
  local_58 = *(undefined4 *)(iVar4 + 0x48);
  uStack_54 = *(undefined4 *)(iVar4 + 0x4c);
  local_50 = *(undefined4 *)(iVar4 + 0x50);
  local_4c = *(undefined4 *)(iVar4 + 0x54);
  local_48 = *(undefined4 *)(iVar4 + 0x58);
  local_44 = *(undefined4 *)(iVar4 + 0x5c);
  local_40 = *(undefined4 *)(iVar4 + 0x60);
  local_3c = *(undefined4 *)(iVar4 + 0x2c);
  local_38 = *(undefined4 *)(iVar4 + 0x30);
  local_34 = *(undefined4 *)(iVar4 + 0x34);
  local_30 = *(undefined4 *)(iVar4 + 0x38);
  local_2c = *(undefined4 *)(iVar4 + 0x3c);
  local_28 = *(undefined4 *)(iVar4 + 0x40);
  uStack_24 = *(undefined4 *)(iVar4 + 0x44);
  _M_extract_wday_or_month
            (&local_70,param_2,local_68,uStack_64,param_5,param_6,&local_60,&local_58,7,iVar3,
             &local_5c);
  local_68 = local_70;
  uStack_64 = uStack_6c;
  if (local_5c == 0) {
    *(undefined4 *)(param_9 + 0x18) = local_60;
  }
  else {
    *puVar1 = *puVar1 | 4;
  }
  iVar3 = istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>::equal
                    ((istreambuf_iterator<wchar_t,std::char_traits<wchar_t>> *)&local_68,
                     (istreambuf_iterator *)&param_5);
  if (iVar3 != 0) {
    *puVar1 = *puVar1 | 2;
  }
  *param_1 = local_68;
  param_1[1] = uStack_64;
  return param_1;
}
