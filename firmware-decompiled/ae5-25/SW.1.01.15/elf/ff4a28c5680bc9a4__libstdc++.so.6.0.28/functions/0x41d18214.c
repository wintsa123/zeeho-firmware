// 功能：实现 do_get：查询、读取或获取所需数据；调用 block、use_facet<std::ctype<wchar_t>>、_M_extract<false>、_M_extract<true>、std::wstring::resize，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：do_get
// 地址：0x41d18214
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x41d18328) */
/* std::money_get<wchar_t, std::istreambuf_iterator<wchar_t, std::char_traits<wchar_t> >
   >::do_get(std::istreambuf_iterator<wchar_t, std::char_traits<wchar_t> >,
   std::istreambuf_iterator<wchar_t, std::char_traits<wchar_t> >, bool, std::ios_base&,
   std::_Ios_Iostate&, std::wstring&) const */

undefined4 *
std::money_get<wchar_t,std::istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>::do_get
          (undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
          undefined4 param_5,undefined4 param_6,char param_7,int param_8,undefined4 param_9,
          wstring *param_10)

{
  bool bVar1;
  ctype *pcVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  wchar_t wVar6;
  int iVar7;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  int local_2c [2];

  local_38 = param_3;
  uStack_34 = param_4;
  pcVar2 = use_facet<std::ctype<wchar_t>>((locale *)(param_8 + 0x6c));
  local_2c[0] = 0x41d6af20;
  if (param_7 == '\0') {
    _M_extract<false>(&local_40,param_2,local_38,uStack_34,param_5,param_6,param_8,param_9,local_2c)
    ;
  }
  else {
    _M_extract<true>(&local_40,param_2,local_38,uStack_34,param_5,param_6,param_8,param_9,local_2c);
  }
  wVar6 = *(wchar_t *)(local_2c[0] + -0xc);
  local_38 = local_40;
  uStack_34 = uStack_3c;
  if (wVar6 == L'\0') {
    *param_1 = local_40;
    param_1[1] = uStack_3c;
  }
  else {
    std::wstring::resize((uint)param_10,wVar6);
    iVar3 = local_2c[0];
    iVar4 = *(int *)param_10;
    iVar7 = wVar6 + local_2c[0];
    if (-1 < *(int *)(iVar4 + -4)) {
      std::wstring::_M_leak_hard(param_10);
      iVar4 = *(int *)param_10;
    }
    (**(code **)(*(int *)pcVar2 + 0x2c))(pcVar2,iVar3,iVar7,iVar4);
    *param_1 = local_38;
    param_1[1] = uStack_34;
  }
  if ((allocator *)(local_2c[0] + -0xc) != (allocator *)std::string::_Rep::_S_empty_rep_storage) {
    piVar5 = (int *)(local_2c[0] + -4);
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar5);
      iVar3 = *piVar5;
      bVar1 = (bool)hasExclusiveAccess(piVar5);
    } while (!bVar1);
    *piVar5 = iVar3 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar3 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_2c[0] + -0xc));
    }
  }
  return param_1;
}
