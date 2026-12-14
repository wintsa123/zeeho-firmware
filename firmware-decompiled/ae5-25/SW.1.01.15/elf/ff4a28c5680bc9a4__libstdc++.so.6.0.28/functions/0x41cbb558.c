// 功能：实现 _M_init_extra：初始化、分配或创建对象并建立所需关联；调用 block、std::locale::_Impl::_M_init_extra、_M_initialize_numpunct、DataMemoryBarrier、ExclusiveAccess，操作全局量 DAT_41d6ae84、DAT_41d6ae80，包含循环遍历，读写参数对象字段。
// 名称：_M_init_extra
// 地址：0x41cbb558
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x41cbbb3c) */
/* WARNING: Removing unreachable block (ram,0x41cbbb48) */
/* WARNING: Removing unreachable block (ram,0x41cbbb5a) */
/* WARNING: Removing unreachable block (ram,0x41cbbb6e) */
/* WARNING: Removing unreachable block (ram,0x41cbbb86) */
/* WARNING: Removing unreachable block (ram,0x41cbbb92) */
/* WARNING: Removing unreachable block (ram,0x41cbbba4) */
/* WARNING: Removing unreachable block (ram,0x41cbbb24) */
/* WARNING: Removing unreachable block (ram,0x41cbbbb0) */
/* WARNING: Removing unreachable block (ram,0x41cbbb98) */
/* WARNING: Removing unreachable block (ram,0x41cbbb8c) */
/* WARNING: Removing unreachable block (ram,0x41cbbb7a) */
/* WARNING: Removing unreachable block (ram,0x41cbbb66) */
/* WARNING: Removing unreachable block (ram,0x41cbbb4e) */
/* WARNING: Removing unreachable block (ram,0x41cbbb42) */
/* WARNING: Removing unreachable block (ram,0x41cbbb30) */
/* std::locale::_Impl::_M_init_extra(std::locale::facet**) */

void __thiscall std::locale::_Impl::_M_init_extra(_Impl *this,facet **param_1)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  facet *pfVar4;
  facet *pfVar5;
  facet *pfVar6;
  int iVar7;
  facet *pfVar8;
  facet *pfVar9;
  facet *pfVar10;

  pfVar5 = *param_1;
  pfVar4 = param_1[1];
  DAT_41d6ae84 = 1;
  pfVar10 = param_1[2];
  DAT_41d6ae80 = &PTR__numpunct_41d66010;
  DAT_41d6ae88 = pfVar5;
  numpunct<char>::_M_initialize_numpunct((__locale_struct *)&DAT_41d6ae80);
  DataMemoryBarrier(0x1b);
  do {
    ExclusiveAccess(0x41d6ae84);
    bVar1 = (bool)hasExclusiveAccess(0x41d6ae84);
  } while (!bVar1);
  DataMemoryBarrier(0x1b);
  DAT_41d6ae84 = DAT_41d6ae84 + 1;
  iVar7 = *(int *)(this + 4);
  iVar2 = locale::id::_M_id((id *)&numpunct<char>::id);
  *(undefined ****)(iVar7 + iVar2 * 4) = &DAT_41d6ae80;
  DAT_41d6aefc = 1;
  DAT_41d6aef8 = &PTR__collate_41d65fd8;
  DAT_41d6af00 = facet::_S_get_c_locale();
  DataMemoryBarrier(0x1b);
  do {
    ExclusiveAccess(0x41d6aefc);
    bVar1 = (bool)hasExclusiveAccess(0x41d6aefc);
  } while (!bVar1);
  DataMemoryBarrier(0x1b);
  DAT_41d6aefc = DAT_41d6aefc + 1;
  iVar7 = *(int *)(this + 4);
  iVar2 = locale::id::_M_id((id *)&collate<char>::id);
  *(undefined ****)(iVar7 + iVar2 * 4) = &DAT_41d6aef8;
  DAT_41d6aecc = 1;
  DAT_41d6aec8 = &PTR__moneypunct_41d66118;
  DAT_41d6aed0 = pfVar4;
  moneypunct<char,false>::_M_initialize_moneypunct((__locale_struct *)&DAT_41d6aec8,(char *)0x0);
  DataMemoryBarrier(0x1b);
  do {
    ExclusiveAccess(0x41d6aecc);
    bVar1 = (bool)hasExclusiveAccess(0x41d6aecc);
  } while (!bVar1);
  DataMemoryBarrier(0x1b);
  DAT_41d6aecc = DAT_41d6aecc + 1;
  iVar7 = *(int *)(this + 4);
  iVar2 = locale::id::_M_id((id *)&moneypunct<char,false>::id);
  *(undefined ****)(iVar7 + iVar2 * 4) = &DAT_41d6aec8;
  DAT_41d6aed8 = 1;
  DAT_41d6aed4 = &PTR__moneypunct_41d660e4;
  DAT_41d6aedc = pfVar10;
  moneypunct<char,true>::_M_initialize_moneypunct((__locale_struct *)&DAT_41d6aed4,(char *)0x0);
  DataMemoryBarrier(0x1b);
  do {
    ExclusiveAccess(0x41d6aed8);
    bVar1 = (bool)hasExclusiveAccess(0x41d6aed8);
  } while (!bVar1);
  DataMemoryBarrier(0x1b);
  DAT_41d6aed8 = DAT_41d6aed8 + 1;
  iVar7 = *(int *)(this + 4);
  iVar2 = locale::id::_M_id((id *)&moneypunct<char,true>::id);
  *(undefined ****)(iVar7 + iVar2 * 4) = &DAT_41d6aed4;
  DAT_41d6aea8 = &PTR__money_get_41d66228;
  DataMemoryBarrier(0x1b);
  do {
    ExclusiveAccess(0x41d6aeac);
    bVar1 = (bool)hasExclusiveAccess(0x41d6aeac);
  } while (!bVar1);
  DataMemoryBarrier(0x1b);
  DAT_41d6aeac = 2;
  iVar7 = *(int *)(this + 4);
  iVar2 = locale::id::_M_id((id *)&money_get<char,std::istreambuf_iterator<char,std::char_traits<char>>>
                                   ::id);
  *(undefined ****)(iVar7 + iVar2 * 4) = &DAT_41d6aea8;
  DAT_41d6aeb8 = &PTR__money_put_41d66240;
  DataMemoryBarrier(0x1b);
  do {
    ExclusiveAccess(0x41d6aebc);
    bVar1 = (bool)hasExclusiveAccess(0x41d6aebc);
  } while (!bVar1);
  DataMemoryBarrier(0x1b);
  DAT_41d6aebc = 2;
  iVar7 = *(int *)(this + 4);
  iVar2 = locale::id::_M_id((id *)&money_put<char,std::ostreambuf_iterator<char,std::char_traits<char>>>
                                   ::id);
  *(undefined ****)(iVar7 + iVar2 * 4) = &DAT_41d6aeb8;
  DAT_41d6ae98 = &PTR__time_get_41d66280;
  DataMemoryBarrier(0x1b);
  do {
    ExclusiveAccess(0x41d6ae9c);
    bVar1 = (bool)hasExclusiveAccess(0x41d6ae9c);
  } while (!bVar1);
  DataMemoryBarrier(0x1b);
  DAT_41d6ae9c = 2;
  iVar7 = *(int *)(this + 4);
  iVar2 = locale::id::_M_id((id *)&time_get<char,std::istreambuf_iterator<char,std::char_traits<char>>>
                                   ::id);
  *(undefined ****)(iVar7 + iVar2 * 4) = &DAT_41d6ae98;
  messages<char>::messages((messages<char> *)&DAT_41d6ae60,1);
  DataMemoryBarrier(0x1b);
  do {
    ExclusiveAccess(0x41d6ae64);
    bVar1 = (bool)hasExclusiveAccess(0x41d6ae64);
  } while (!bVar1);
  DataMemoryBarrier(0x1b);
  DAT_41d6ae64 = DAT_41d6ae64 + 1;
  iVar7 = *(int *)(this + 4);
  iVar2 = locale::id::_M_id((id *)&messages<char>::id);
  *(undefined **)(iVar7 + iVar2 * 4) = &DAT_41d6ae60;
  pfVar9 = param_1[3];
  DAT_41d6ae90 = 1;
  DAT_41d6ae8c = &PTR__numpunct_41d66ab4;
  pfVar8 = param_1[4];
  pfVar6 = param_1[5];
  DAT_41d6ae94 = pfVar9;
  numpunct<wchar_t>::_M_initialize_numpunct((__locale_struct *)&DAT_41d6ae8c);
  DataMemoryBarrier(0x1b);
  do {
    ExclusiveAccess(0x41d6ae90);
    bVar1 = (bool)hasExclusiveAccess(0x41d6ae90);
  } while (!bVar1);
  DataMemoryBarrier(0x1b);
  DAT_41d6ae90 = DAT_41d6ae90 + 1;
  iVar7 = *(int *)(this + 4);
  iVar2 = locale::id::_M_id((id *)&numpunct<wchar_t>::id);
  *(undefined ****)(iVar7 + iVar2 * 4) = &DAT_41d6ae8c;
  DAT_41d6af08 = 1;
  DAT_41d6af04 = &PTR__collate_41d66a3c;
  DAT_41d6af0c = facet::_S_get_c_locale();
  DataMemoryBarrier(0x1b);
  do {
    ExclusiveAccess(0x41d6af08);
    bVar1 = (bool)hasExclusiveAccess(0x41d6af08);
  } while (!bVar1);
  DataMemoryBarrier(0x1b);
  DAT_41d6af08 = DAT_41d6af08 + 1;
  iVar7 = *(int *)(this + 4);
  iVar2 = locale::id::_M_id((id *)&collate<wchar_t>::id);
  *(undefined ****)(iVar7 + iVar2 * 4) = &DAT_41d6af04;
  DAT_41d6aee4 = 1;
  DAT_41d6aee0 = &PTR__moneypunct_41d66bbc;
  DAT_41d6aee8 = pfVar8;
  moneypunct<wchar_t,false>::_M_initialize_moneypunct((__locale_struct *)&DAT_41d6aee0,(char *)0x0);
  DataMemoryBarrier(0x1b);
  do {
    ExclusiveAccess(0x41d6aee4);
    bVar1 = (bool)hasExclusiveAccess(0x41d6aee4);
  } while (!bVar1);
  DataMemoryBarrier(0x1b);
  DAT_41d6aee4 = DAT_41d6aee4 + 1;
  iVar7 = *(int *)(this + 4);
  iVar2 = locale::id::_M_id((id *)&moneypunct<wchar_t,false>::id);
  *(undefined ****)(iVar7 + iVar2 * 4) = &DAT_41d6aee0;
  DAT_41d6aef0 = 1;
  DAT_41d6aeec = &PTR__moneypunct_41d66b88;
  DAT_41d6aef4 = pfVar6;
  moneypunct<wchar_t,true>::_M_initialize_moneypunct((__locale_struct *)&DAT_41d6aeec,(char *)0x0);
  DataMemoryBarrier(0x1b);
  do {
    ExclusiveAccess(0x41d6aef0);
    bVar1 = (bool)hasExclusiveAccess(0x41d6aef0);
  } while (!bVar1);
  DataMemoryBarrier(0x1b);
  DAT_41d6aef0 = DAT_41d6aef0 + 1;
  iVar7 = *(int *)(this + 4);
  iVar2 = locale::id::_M_id((id *)&moneypunct<wchar_t,true>::id);
  *(undefined ****)(iVar7 + iVar2 * 4) = &DAT_41d6aeec;
  DAT_41d6aeb0 = &PTR__money_get_41d66ccc;
  DataMemoryBarrier(0x1b);
  do {
    ExclusiveAccess(0x41d6aeb4);
    bVar1 = (bool)hasExclusiveAccess(0x41d6aeb4);
  } while (!bVar1);
  DataMemoryBarrier(0x1b);
  DAT_41d6aeb4 = 2;
  iVar7 = *(int *)(this + 4);
  iVar2 = locale::id::_M_id((id *)&money_get<wchar_t,std::istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>
                                   ::id);
  *(undefined ****)(iVar7 + iVar2 * 4) = &DAT_41d6aeb0;
  DAT_41d6aec0 = &PTR__money_put_41d66ce4;
  DataMemoryBarrier(0x1b);
  do {
    ExclusiveAccess(0x41d6aec4);
    bVar1 = (bool)hasExclusiveAccess(0x41d6aec4);
  } while (!bVar1);
  DataMemoryBarrier(0x1b);
  DAT_41d6aec4 = 2;
  iVar7 = *(int *)(this + 4);
  iVar2 = locale::id::_M_id((id *)&money_put<wchar_t,std::ostreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>
                                   ::id);
  *(undefined ****)(iVar7 + iVar2 * 4) = &DAT_41d6aec0;
  DAT_41d6aea0 = &PTR__time_get_41d66d24;
  DataMemoryBarrier(0x1b);
  do {
    ExclusiveAccess(0x41d6aea4);
    bVar1 = (bool)hasExclusiveAccess(0x41d6aea4);
  } while (!bVar1);
  DataMemoryBarrier(0x1b);
  DAT_41d6aea4 = 2;
  iVar7 = *(int *)(this + 4);
  iVar2 = locale::id::_M_id((id *)&time_get<wchar_t,std::istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>
                                   ::id);
  *(undefined ****)(iVar7 + iVar2 * 4) = &DAT_41d6aea0;
  messages<wchar_t>::messages((messages<wchar_t> *)&DAT_41d6ae70,1);
  DataMemoryBarrier(0x1b);
  do {
    ExclusiveAccess(0x41d6ae74);
    bVar1 = (bool)hasExclusiveAccess(0x41d6ae74);
  } while (!bVar1);
  DataMemoryBarrier(0x1b);
  DAT_41d6ae74 = DAT_41d6ae74 + 1;
  iVar7 = *(int *)(this + 4);
  iVar2 = locale::id::_M_id((id *)&messages<wchar_t>::id);
  iVar3 = *(int *)(this + 0xc);
  *(undefined **)(iVar7 + iVar2 * 4) = &DAT_41d6ae70;
  iVar2 = locale::id::_M_id((id *)&numpunct<char>::id);
  iVar7 = *(int *)(this + 0xc);
  *(facet **)(iVar3 + iVar2 * 4) = pfVar5;
  iVar2 = locale::id::_M_id((id *)&moneypunct<char,false>::id);
  iVar3 = *(int *)(this + 0xc);
  *(facet **)(iVar7 + iVar2 * 4) = pfVar4;
  iVar2 = locale::id::_M_id((id *)&moneypunct<char,true>::id);
  iVar7 = *(int *)(this + 0xc);
  *(facet **)(iVar3 + iVar2 * 4) = pfVar10;
  iVar2 = locale::id::_M_id((id *)&numpunct<wchar_t>::id);
  iVar3 = *(int *)(this + 0xc);
  *(facet **)(iVar7 + iVar2 * 4) = pfVar9;
  iVar2 = locale::id::_M_id((id *)&moneypunct<wchar_t,false>::id);
  iVar7 = *(int *)(this + 0xc);
  *(facet **)(iVar3 + iVar2 * 4) = pfVar8;
  iVar2 = locale::id::_M_id((id *)&moneypunct<wchar_t,true>::id);
  *(facet **)(iVar7 + iVar2 * 4) = pfVar6;
  return;
}
