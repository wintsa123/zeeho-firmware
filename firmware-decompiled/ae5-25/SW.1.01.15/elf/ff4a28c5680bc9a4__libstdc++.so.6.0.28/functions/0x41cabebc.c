// 功能：构造 _Impl 对象。
// 名称：_Impl
// 地址：0x41cabebc
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::locale::_Impl::_Impl(char const*, unsigned int) */

_Impl * __thiscall std::locale::_Impl::_Impl(_Impl *this,char *param_1,uint param_2)

{
  bool bVar1;
  bool bVar2;
  undefined4 *puVar3;
  size_t __n;
  void *pvVar4;
  char *pcVar5;
  char *pcVar6;
  ctype<char> *this_00;
  codecvt<char,char,__mbstate_t> *this_01;
  __locale_struct *p_Var7;
  facet *pfVar8;
  undefined4 uVar9;
  __timepunct<char> *this_02;
  messages<char> *this_03;
  ctype<wchar_t> *this_04;
  codecvt<wchar_t,char,__mbstate_t> *this_05;
  __timepunct<wchar_t> *this_06;
  messages<wchar_t> *this_07;
  undefined4 *puVar10;
  int iVar11;
  undefined4 *puVar12;
  int iVar13;
  uint uVar14;
  size_t __n_00;
  char *__s;
  int local_4c;
  int local_40;
  __locale_struct *local_34;
  __locale_struct *local_30;
  __locale_struct *local_2c [2];

  *(uint *)this = param_2;
  *(undefined4 *)(this + 8) = 0x30;
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 0x10) = 0;
  facet::_S_create_c_locale(&local_34,param_1,(__locale_struct *)0x0);
  uVar14 = *(uint *)(this + 8);
  local_30 = local_34;
  if (0x1ffffffe < uVar14) {
                    /* WARNING: Subroutine does not return */
    __cxa_throw_bad_array_new_length();
  }
  puVar3 = operator_new__(uVar14 * 4);
  puVar12 = puVar3;
  if (uVar14 != 0) {
    do {
      puVar10 = puVar12 + 1;
      *puVar12 = 0;
      puVar12 = puVar10;
    } while (puVar3 + uVar14 != puVar10);
  }
  uVar14 = *(uint *)(this + 8);
  *(undefined4 **)(this + 4) = puVar3;
  if (0x1ffffffe < uVar14) {
                    /* WARNING: Subroutine does not return */
    __cxa_throw_bad_array_new_length();
  }
  puVar3 = operator_new__(uVar14 * 4);
  puVar12 = puVar3;
  if (uVar14 != 0) {
    do {
      puVar10 = puVar12 + 1;
      *puVar12 = 0;
      puVar12 = puVar10;
    } while (puVar10 != puVar3 + uVar14);
  }
  *(undefined4 **)(this + 0xc) = puVar3;
  puVar3 = operator_new__(0x30);
  puVar12 = puVar3;
  do {
    puVar10 = puVar12 + 1;
    *puVar12 = 0;
    puVar12 = puVar10;
  } while (puVar10 != puVar3 + 0xc);
  *(undefined4 **)(this + 0x10) = puVar3;
  __n = strlen(param_1);
  pvVar4 = memchr(param_1,0x3b,__n);
  if (pvVar4 == (void *)0x0) {
    pvVar4 = operator_new__(__n + 1);
    puVar12 = *(undefined4 **)(this + 0x10);
    *puVar3 = pvVar4;
    memcpy((void *)*puVar12,param_1,__n + 1);
  }
  else {
    iVar13 = 0;
    local_4c = 0;
    local_40 = 0;
    bVar1 = false;
    bVar2 = false;
    pcVar6 = param_1;
    while( true ) {
      pcVar5 = strchr(pcVar6 + 1,0x3d);
      __s = pcVar5 + 1;
      pcVar6 = strchr(__s,0x3b);
      if (pcVar6 == (char *)0x0) {
        pcVar6 = param_1 + __n;
      }
      else {
      }
      __n_00 = (int)pcVar6 - (int)__s;
      pvVar4 = operator_new__(__n_00 + 1);
      iVar11 = *(int *)(this + 0x10);
      puVar3[iVar13] = pvVar4;
      memcpy(*(void **)(iVar11 + iVar13 * 4),__s,__n_00);
      *(undefined1 *)(*(int *)(*(int *)(this + 0x10) + iVar13 * 4) + __n_00) = 0;
      if (((bVar2) || (pcVar5[-1] != 'E')) || (pcVar5[-2] != 'P')) {
        if ((!bVar1) && (pcVar5[-1] == 'Y')) {
          bVar1 = true;
          local_4c = iVar13;
        }
      }
      else {
        bVar2 = true;
        local_40 = iVar13;
      }
      if (iVar13 == 0xb) break;
      iVar13 = iVar13 + 1;
      puVar3 = *(undefined4 **)(this + 0x10);
    }
    pcVar6 = *(char **)(*(int *)(this + 0x10) + local_4c * 4);
    iVar13 = strcmp(*(char **)(*(int *)(this + 0x10) + local_40 * 4),pcVar6);
    if (iVar13 != 0) {
      local_30 = (__locale_struct *)facet::_S_lc_ctype_c_locale(local_34,pcVar6);
    }
  }
  this_00 = operator_new(0x220);
  ctype<char>::ctype(this_00,local_34,(ushort *)0x0,false,0);
  _M_install_facet(this,(id *)&ctype<char>::id,(facet *)this_00);
  this_01 = operator_new(0xc);
  codecvt<char,char,__mbstate_t>::codecvt(this_01,local_34,0);
  _M_install_facet(this,(id *)&codecvt<char,char,__mbstate_t>::id,(facet *)this_01);
  p_Var7 = operator_new(0xc);
  p_Var7->__locales[1] = (__locale_data *)0x0;
  p_Var7->__locales[2] = (__locale_data *)0x0;
  p_Var7->__locales[0] = (__locale_data *)&PTR__numpunct_41d65238;
  __cxx11::numpunct<char>::_M_initialize_numpunct(p_Var7);
  _M_install_facet(this,(id *)&__cxx11::numpunct<char>::id,(facet *)p_Var7);
  pfVar8 = operator_new(8);
  *(undefined4 *)(pfVar8 + 4) = 0;
  *(undefined ***)pfVar8 = &PTR__num_get_41d66058;
  _M_install_facet(this,(id *)&num_get<char,std::istreambuf_iterator<char,std::char_traits<char>>>::
                               id,pfVar8);
  pfVar8 = operator_new(8);
  *(undefined4 *)(pfVar8 + 4) = 0;
  *(undefined ***)pfVar8 = &PTR__num_put_41d66094;
  _M_install_facet(this,(id *)&num_put<char,std::ostreambuf_iterator<char,std::char_traits<char>>>::
                               id,pfVar8);
  pfVar8 = operator_new(0xc);
  *(undefined4 *)(pfVar8 + 4) = 0;
  local_2c[0] = local_34;
  *(undefined ***)pfVar8 = &PTR__collate_41d65200;
  uVar9 = facet::_S_clone_c_locale(local_2c);
  *(undefined4 *)(pfVar8 + 8) = uVar9;
  _M_install_facet(this,(id *)&__cxx11::collate<char>::id,pfVar8);
  p_Var7 = operator_new(0xc);
  p_Var7->__locales[1] = (__locale_data *)0x0;
  p_Var7->__locales[2] = (__locale_data *)0x0;
  p_Var7->__locales[0] = (__locale_data *)&PTR__moneypunct_41d652b4;
  __cxx11::moneypunct<char,false>::_M_initialize_moneypunct(p_Var7,(char *)local_34);
  _M_install_facet(this,(id *)&__cxx11::moneypunct<char,false>::id,(facet *)p_Var7);
  p_Var7 = operator_new(0xc);
  p_Var7->__locales[1] = (__locale_data *)0x0;
  p_Var7->__locales[2] = (__locale_data *)0x0;
  p_Var7->__locales[0] = (__locale_data *)&PTR__moneypunct_41d65280;
  __cxx11::moneypunct<char,true>::_M_initialize_moneypunct(p_Var7,(char *)local_34);
  _M_install_facet(this,(id *)&__cxx11::moneypunct<char,true>::id,(facet *)p_Var7);
  pfVar8 = operator_new(8);
  *(undefined4 *)(pfVar8 + 4) = 0;
  *(undefined ***)pfVar8 = &PTR__money_get_41d6536c;
  _M_install_facet(this,(id *)&__cxx11::
                               money_get<char,std::istreambuf_iterator<char,std::char_traits<char>>>
                               ::id,pfVar8);
  pfVar8 = operator_new(8);
  *(undefined4 *)(pfVar8 + 4) = 0;
  *(undefined ***)pfVar8 = &PTR__money_put_41d65384;
  _M_install_facet(this,(id *)&__cxx11::
                               money_put<char,std::ostreambuf_iterator<char,std::char_traits<char>>>
                               ::id,pfVar8);
  this_02 = operator_new(0x14);
  __timepunct<char>::__timepunct(this_02,local_34,param_1,0);
  _M_install_facet(this,(id *)&__timepunct<char>::id,(facet *)this_02);
  pfVar8 = operator_new(8);
  *(undefined4 *)(pfVar8 + 4) = 0;
  *(undefined ***)pfVar8 = &PTR__time_get_41d6539c;
  _M_install_facet(this,(id *)&__cxx11::
                               time_get<char,std::istreambuf_iterator<char,std::char_traits<char>>>
                               ::id,pfVar8);
  pfVar8 = operator_new(8);
  *(undefined4 *)(pfVar8 + 4) = 0;
  *(undefined ***)pfVar8 = &PTR__time_put_41d66258;
  _M_install_facet(this,(id *)&time_put<char,std::ostreambuf_iterator<char,std::char_traits<char>>>
                               ::id,pfVar8);
  this_03 = operator_new(0x10);
  __cxx11::messages<char>::messages(this_03,local_34,param_1,0);
  _M_install_facet(this,(id *)&__cxx11::messages<char>::id,(facet *)this_03);
  this_04 = operator_new(0x4f0);
  ctype<wchar_t>::ctype(this_04,local_34,0);
  _M_install_facet(this,(id *)&ctype<wchar_t>::id,(facet *)this_04);
  this_05 = operator_new(0xc);
  codecvt<wchar_t,char,__mbstate_t>::codecvt(this_05,local_34,0);
  _M_install_facet(this,(id *)&codecvt<wchar_t,char,__mbstate_t>::id,(facet *)this_05);
  p_Var7 = operator_new(0xc);
  p_Var7->__locales[1] = (__locale_data *)0x0;
  p_Var7->__locales[2] = (__locale_data *)0x0;
  p_Var7->__locales[0] = (__locale_data *)&PTR__numpunct_41d65540;
  __cxx11::numpunct<wchar_t>::_M_initialize_numpunct(p_Var7);
  _M_install_facet(this,(id *)&__cxx11::numpunct<wchar_t>::id,(facet *)p_Var7);
  pfVar8 = operator_new(8);
  *(undefined4 *)(pfVar8 + 4) = 0;
  *(undefined ***)pfVar8 = &PTR__num_get_41d66afc;
  _M_install_facet(this,(id *)&num_get<wchar_t,std::istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>
                               ::id,pfVar8);
  pfVar8 = operator_new(8);
  *(undefined4 *)(pfVar8 + 4) = 0;
  *(undefined ***)pfVar8 = &PTR__num_put_41d66b38;
  _M_install_facet(this,(id *)&num_put<wchar_t,std::ostreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>
                               ::id,pfVar8);
  pfVar8 = operator_new(0xc);
  *(undefined4 *)(pfVar8 + 4) = 0;
  local_2c[0] = local_34;
  *(undefined ***)pfVar8 = &PTR__collate_41d65508;
  uVar9 = facet::_S_clone_c_locale(local_2c);
  *(undefined4 *)(pfVar8 + 8) = uVar9;
  _M_install_facet(this,(id *)&__cxx11::collate<wchar_t>::id,pfVar8);
  p_Var7 = operator_new(0xc);
  p_Var7->__locales[1] = (__locale_data *)0x0;
  p_Var7->__locales[2] = (__locale_data *)0x0;
  p_Var7->__locales[0] = (__locale_data *)&PTR__moneypunct_41d655bc;
  __cxx11::moneypunct<wchar_t,false>::_M_initialize_moneypunct(p_Var7,(char *)local_30);
  _M_install_facet(this,(id *)&__cxx11::moneypunct<wchar_t,false>::id,(facet *)p_Var7);
  p_Var7 = operator_new(0xc);
  p_Var7->__locales[1] = (__locale_data *)0x0;
  p_Var7->__locales[2] = (__locale_data *)0x0;
  p_Var7->__locales[0] = (__locale_data *)&PTR__moneypunct_41d65588;
  __cxx11::moneypunct<wchar_t,true>::_M_initialize_moneypunct(p_Var7,(char *)local_30);
  _M_install_facet(this,(id *)&__cxx11::moneypunct<wchar_t,true>::id,(facet *)p_Var7);
  pfVar8 = operator_new(8);
  *(undefined4 *)(pfVar8 + 4) = 0;
  *(undefined ***)pfVar8 = &PTR__money_get_41d65674;
  _M_install_facet(this,(id *)&__cxx11::
                               money_get<wchar_t,std::istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>
                               ::id,pfVar8);
  pfVar8 = operator_new(8);
  *(undefined4 *)(pfVar8 + 4) = 0;
  *(undefined ***)pfVar8 = &PTR__money_put_41d6568c;
  _M_install_facet(this,(id *)&__cxx11::
                               money_put<wchar_t,std::ostreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>
                               ::id,pfVar8);
  this_06 = operator_new(0x14);
  __timepunct<wchar_t>::__timepunct(this_06,local_34,param_1,0);
  _M_install_facet(this,(id *)&__timepunct<wchar_t>::id,(facet *)this_06);
  pfVar8 = operator_new(8);
  *(undefined4 *)(pfVar8 + 4) = 0;
  *(undefined ***)pfVar8 = &PTR__time_get_41d656a4;
  _M_install_facet(this,(id *)&__cxx11::
                               time_get<wchar_t,std::istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>
                               ::id,pfVar8);
  pfVar8 = operator_new(8);
  *(undefined4 *)(pfVar8 + 4) = 0;
  *(undefined ***)pfVar8 = &PTR__time_put_41d66cfc;
  _M_install_facet(this,(id *)&time_put<wchar_t,std::ostreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>
                               ::id,pfVar8);
  this_07 = operator_new(0x10);
  __cxx11::messages<wchar_t>::messages(this_07,local_34,param_1,0);
  _M_install_facet(this,(id *)&__cxx11::messages<wchar_t>::id,(facet *)this_07);
  pfVar8 = operator_new(8);
  *(undefined4 *)(pfVar8 + 4) = 0;
  *(undefined ***)pfVar8 = &PTR__codecvt_41d642d4;
  _M_install_facet(this,(id *)&codecvt<char16_t,char,__mbstate_t>::id,pfVar8);
  pfVar8 = operator_new(8);
  *(undefined4 *)(pfVar8 + 4) = 0;
  *(undefined ***)pfVar8 = &PTR__codecvt_41d6427c;
  _M_install_facet(this,(id *)&codecvt<char32_t,char,__mbstate_t>::id,pfVar8);
  pfVar8 = operator_new(8);
  *(undefined4 *)(pfVar8 + 4) = 0;
  *(undefined ***)pfVar8 = &PTR__codecvt_41d642a8;
  _M_install_facet(this,(id *)&codecvt<char16_t,char8_t,__mbstate_t>::id,pfVar8);
  pfVar8 = operator_new(8);
  *(undefined4 *)(pfVar8 + 4) = 0;
  *(undefined ***)pfVar8 = &PTR__codecvt_41d64250;
  _M_install_facet(this,(id *)&codecvt<char32_t,char8_t,__mbstate_t>::id,pfVar8);
  _M_init_extra(this,&local_34,(char *)&local_30,param_1);
  facet::_S_destroy_c_locale(&local_34);
  if (local_30 != local_34) {
    facet::_S_destroy_c_locale(&local_30);
  }
  return this;
}
