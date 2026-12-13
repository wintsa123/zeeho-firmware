// 功能：构造 _Impl 对象。
// 名称：_Impl
// 地址：0x2391dc
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::locale::_Impl::_Impl(unsigned int) */

_Impl * __thiscall std::locale::_Impl::_Impl(_Impl *this,uint param_1)

{
  undefined2 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  facet *local_40;
  undefined4 *puStack_3c;
  undefined4 *local_38;
  undefined4 *local_34;
  undefined4 *local_30;
  undefined4 *puStack_2c;

  *(uint *)this = param_1;
  *(undefined4 *)(this + 8) = 0x2e;
  puVar4 = &DAT_003756fc;
  do {
    puVar3 = puVar4 + 1;
    *puVar4 = 0;
    puVar4 = puVar3;
  } while ((undefined ***)puVar3 != &DAT_003757b4);
  *(undefined4 **)(this + 4) = &DAT_003756fc;
  puVar4 = &DAT_00375614;
  do {
    puVar3 = puVar4 + 1;
    *puVar4 = 0;
    puVar4 = puVar3;
  } while (puVar3 != (undefined4 *)&DAT_003756cc);
  *(undefined4 **)(this + 0xc) = &DAT_00375614;
  puVar4 = &DAT_003755e4;
  do {
    puVar3 = puVar4 + 1;
    *puVar4 = 0;
    puVar4 = puVar3;
  } while (puVar3 != &DAT_00375614);
  *(undefined2 ***)(this + 0x10) = &DAT_003755e4;
  DAT_003755e4 = &DAT_00374eb8;
  puVar1 = (undefined2 *)facet::_S_get_c_name();
  DAT_00374eb8 = *puVar1;
  ctype<char>::ctype((ctype<char> *)&DAT_00374ed0,(ushort *)0x0,false,1);
  _M_install_facet(this,(id *)&ctype<char>::id,(facet *)&DAT_00374ed0);
  codecvt<char,char,__mbstate_t>::codecvt((codecvt<char,char,__mbstate_t> *)&DAT_003756cc,1);
  _M_install_facet(this,(id *)&codecvt<char,char,__mbstate_t>::id,(facet *)&DAT_003756cc);
  DAT_00374a34 = 1;
  DAT_00374960 = 1;
  DAT_00374a38 = 0;
  DAT_00374a3c = 0;
  DAT_00374a30 = &PTR____numpunct_cache_00326540;
  DAT_00374a40 = 0;
  DAT_00374a54 = 0;
  DAT_00374a94 = 0;
  DAT_00374a44 = 0;
  DAT_00374a48 = 0;
  DAT_00374a4c = 0;
  DAT_00374a50 = 0;
  DAT_00374964 = &DAT_00374a30;
  DAT_0037495c = &PTR__numpunct_00326bdc;
  __cxx11::numpunct<char>::_M_initialize_numpunct((__locale_struct *)&DAT_0037495c);
  _M_install_facet(this,(id *)&__cxx11::numpunct<char>::id,(facet *)&DAT_0037495c);
  DAT_003757b8 = 1;
  DAT_003757b4 = &PTR__num_get_0032628c;
  _M_install_facet(this,(id *)&num_get<char,std::istreambuf_iterator<char,std::char_traits<char>>>::
                               id,(facet *)&DAT_003757b4);
  DAT_003757c8 = 1;
  DAT_003757c4 = &PTR__num_put_003262c8;
  _M_install_facet(this,(id *)&num_put<char,std::ostreambuf_iterator<char,std::char_traits<char>>>::
                               id,(facet *)&DAT_003757c4);
  DAT_003756e8 = 1;
  DAT_003756e4 = &PTR__collate_00326ba4;
  DAT_003756ec = facet::_S_get_c_locale();
  _M_install_facet(this,(id *)&__cxx11::collate<char>::id,(facet *)&DAT_003756e4);
  DAT_00374d54 = 1;
  DAT_00374a04 = 1;
  DAT_00374d58 = 0;
  DAT_00374d50 = &PTR____moneypunct_cache_00326520;
  DAT_00374d5c = 0;
  DAT_00374d60 = 0;
  DAT_00374d61 = 0;
  DAT_00374d62 = 0;
  DAT_00374d64 = 0;
  DAT_00374d68 = 0;
  DAT_00374d6c = 0;
  DAT_00374d70 = 0;
  DAT_00374d74 = 0;
  DAT_00374d78 = 0;
  DAT_00374d7c = 0;
  DAT_00374d80 = 0;
  DAT_00374d84 = 0;
  DAT_00374d93 = 0;
  DAT_00374a08 = &DAT_00374d50;
  DAT_00374a00 = &PTR__moneypunct_00326c58;
  __cxx11::moneypunct<char,false>::_M_initialize_moneypunct
            ((__locale_struct *)&DAT_00374a00,(char *)0x0);
  _M_install_facet(this,(id *)&__cxx11::moneypunct<char,false>::id,(facet *)&DAT_00374a00);
  DAT_00374d98 = 1;
  DAT_00374a10 = 1;
  DAT_00374d9c = 0;
  DAT_00374d94 = &PTR____moneypunct_cache_00326530;
  DAT_00374da0 = 0;
  DAT_00374da4 = 0;
  DAT_00374da5 = 0;
  DAT_00374da6 = 0;
  DAT_00374da8 = 0;
  DAT_00374dac = 0;
  DAT_00374db0 = 0;
  DAT_00374db4 = 0;
  DAT_00374db8 = 0;
  DAT_00374dbc = 0;
  DAT_00374dc0 = 0;
  DAT_00374dc4 = 0;
  DAT_00374dc8 = 0;
  DAT_00374dd7 = 0;
  DAT_00374a14 = &DAT_00374d94;
  DAT_00374a0c = &PTR__moneypunct_00326c24;
  __cxx11::moneypunct<char,true>::_M_initialize_moneypunct
            ((__locale_struct *)&DAT_00374a0c,(char *)0x0);
  _M_install_facet(this,(id *)&__cxx11::moneypunct<char,true>::id,(facet *)&DAT_00374a0c);
  DAT_003749a8 = 1;
  DAT_003749a4 = &PTR__money_get_00326d10;
  _M_install_facet(this,(id *)&__cxx11::
                               money_get<char,std::istreambuf_iterator<char,std::char_traits<char>>>
                               ::id,(facet *)&DAT_003749a4);
  DAT_003749b8 = 1;
  DAT_003749b4 = &PTR__money_put_00326d28;
  _M_install_facet(this,(id *)&__cxx11::
                               money_put<char,std::ostreambuf_iterator<char,std::char_traits<char>>>
                               ::id,(facet *)&DAT_003749b4);
  DAT_00374bc4 = 1;
  DAT_00374bc8 = 0;
  DAT_00374bcc = 0;
  DAT_00374bd0 = 0;
  DAT_00374bd4 = 0;
  DAT_00374bd8 = 0;
  DAT_00374bc0 = &PTR____timepunct_cache_003262f8;
  DAT_00374bdc = 0;
  DAT_00374be0 = 0;
  DAT_00374be4 = 0;
  DAT_00374be8 = 0;
  DAT_00374bec = 0;
  DAT_00374bf0 = 0;
  DAT_00374bf4 = 0;
  DAT_00374bf8 = 0;
  DAT_00374bfc = 0;
  DAT_00374c00 = 0;
  DAT_00374c04 = 0;
  DAT_00374c08 = 0;
  DAT_00374c0c = 0;
  DAT_00374c10 = 0;
  DAT_00374c14 = 0;
  DAT_00374c18 = 0;
  DAT_00374c1c = 0;
  DAT_00374c20 = 0;
  DAT_00374c24 = 0;
  DAT_00374c28 = 0;
  DAT_00374c2c = 0;
  DAT_00374c30 = 0;
  DAT_00374c34 = 0;
  DAT_00374c38 = 0;
  DAT_00374c3c = 0;
  DAT_00374c40 = 0;
  DAT_00374c44 = 0;
  DAT_00374c48 = 0;
  DAT_00374c4c = 0;
  DAT_00374c50 = 0;
  DAT_00374c54 = 0;
  DAT_00374c58 = 0;
  DAT_00374c5c = 0;
  DAT_00374c60 = 0;
  DAT_00374c64 = 0;
  DAT_00374c68 = 0;
  DAT_00374c6c = 0;
  DAT_00374c70 = 0;
  DAT_00374c74 = 0;
  DAT_00374c78 = 0;
  DAT_00374c7c = 0;
  DAT_00374c80 = 0;
  DAT_00374c84 = 0;
  __timepunct<char>::__timepunct
            ((__timepunct<char> *)&DAT_003749c4,(__timepunct_cache *)&DAT_00374bc0,1);
  _M_install_facet(this,(id *)&__timepunct<char>::id,(facet *)&DAT_003749c4);
  DAT_00374978 = 1;
  DAT_00374974 = &PTR__time_get_00326d40;
  _M_install_facet(this,(id *)&__cxx11::
                               time_get<char,std::istreambuf_iterator<char,std::char_traits<char>>>
                               ::id,(facet *)&DAT_00374974);
  DAT_00374988 = 1;
  DAT_00374984 = &PTR__time_put_0032648c;
  _M_install_facet(this,(id *)&time_put<char,std::ostreambuf_iterator<char,std::char_traits<char>>>
                               ::id,(facet *)&DAT_00374984);
  __cxx11::messages<char>::messages((messages<char> *)&DAT_0037493c,1);
  _M_install_facet(this,(id *)&__cxx11::messages<char>::id,(facet *)&DAT_0037493c);
  ctype<wchar_t>::ctype((ctype<wchar_t> *)&DAT_003750f0,1);
  _M_install_facet(this,(id *)&ctype<wchar_t>::id,(facet *)&DAT_003750f0);
  codecvt<wchar_t,char,__mbstate_t>::codecvt((codecvt<wchar_t,char,__mbstate_t> *)&DAT_003756d8,1);
  _M_install_facet(this,(id *)&codecvt<wchar_t,char,__mbstate_t>::id,(facet *)&DAT_003756d8);
  DAT_00374a9c = 1;
  DAT_0037496c = 1;
  DAT_00374aa0 = 0;
  DAT_00374aa4 = 0;
  DAT_00374a98 = &PTR____numpunct_cache_003281c8;
  DAT_00374aa8 = 0;
  DAT_00374bbc = 0;
  DAT_00374aac = 0;
  DAT_00374ab0 = 0;
  DAT_00374ab4 = 0;
  DAT_00374ab8 = 0;
  DAT_00374abc = 0;
  DAT_00374ac0 = 0;
  DAT_00374970 = &DAT_00374a98;
  DAT_00374968 = &PTR__numpunct_00326778;
  __cxx11::numpunct<wchar_t>::_M_initialize_numpunct
            ((numpunct<wchar_t> *)&DAT_00374968,(__locale_struct *)0x0);
  _M_install_facet(this,(id *)&__cxx11::numpunct<wchar_t>::id,(facet *)&DAT_00374968);
  DAT_003757c0 = 1;
  DAT_003757bc = &PTR__num_get_00327f14;
  _M_install_facet(this,(id *)&num_get<wchar_t,std::istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>
                               ::id,(facet *)&DAT_003757bc);
  DAT_003757d0 = 1;
  DAT_003757cc = &PTR__num_put_00327f50;
  _M_install_facet(this,(id *)&num_put<wchar_t,std::ostreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>
                               ::id,(facet *)&DAT_003757cc);
  DAT_003756f4 = 1;
  DAT_003756f0 = &PTR__collate_00326740;
  DAT_003756f8 = facet::_S_get_c_locale();
  _M_install_facet(this,(id *)&__cxx11::collate<wchar_t>::id,(facet *)&DAT_003756f0);
  DAT_00374ddc = 1;
  DAT_00374a1c = 1;
  DAT_00374de0 = 0;
  DAT_00374dd8 = &PTR____moneypunct_cache_003281a8;
  DAT_00374de4 = 0;
  DAT_00374de8 = 0;
  DAT_00374dec = 0;
  DAT_00374df0 = 0;
  DAT_00374df4 = 0;
  DAT_00374df8 = 0;
  DAT_00374dfc = 0;
  DAT_00374e00 = 0;
  DAT_00374e04 = 0;
  DAT_00374e08 = 0;
  DAT_00374e0c = 0;
  DAT_00374e10 = 0;
  DAT_00374e14 = 0;
  DAT_00374e44 = 0;
  DAT_00374a20 = &DAT_00374dd8;
  DAT_00374a18 = &PTR__moneypunct_003267f4;
  __cxx11::moneypunct<wchar_t,false>::_M_initialize_moneypunct
            ((__locale_struct *)&DAT_00374a18,(char *)0x0);
  _M_install_facet(this,(id *)&__cxx11::moneypunct<wchar_t,false>::id,(facet *)&DAT_00374a18);
  DAT_00374e4c = 1;
  DAT_00374a28 = 1;
  DAT_00374e50 = 0;
  DAT_00374e48 = &PTR____moneypunct_cache_003281b8;
  DAT_00374e54 = 0;
  DAT_00374e58 = 0;
  DAT_00374e5c = 0;
  DAT_00374e60 = 0;
  DAT_00374e64 = 0;
  DAT_00374e68 = 0;
  DAT_00374e6c = 0;
  DAT_00374e70 = 0;
  DAT_00374e74 = 0;
  DAT_00374e78 = 0;
  DAT_00374e7c = 0;
  DAT_00374e80 = 0;
  DAT_00374e84 = 0;
  DAT_00374eb4 = 0;
  DAT_00374a2c = &DAT_00374e48;
  DAT_00374a24 = &PTR__moneypunct_003267c0;
  __cxx11::moneypunct<wchar_t,true>::_M_initialize_moneypunct
            ((__locale_struct *)&DAT_00374a24,(char *)0x0);
  _M_install_facet(this,(id *)&__cxx11::moneypunct<wchar_t,true>::id,(facet *)&DAT_00374a24);
  DAT_003749b0 = 1;
  DAT_003749ac = &PTR__money_get_003268ac;
  _M_install_facet(this,(id *)&__cxx11::
                               money_get<wchar_t,std::istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>
                               ::id,(facet *)&DAT_003749ac);
  DAT_003749c0 = 1;
  DAT_003749bc = &PTR__money_put_003268c4;
  _M_install_facet(this,(id *)&__cxx11::
                               money_put<wchar_t,std::ostreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>
                               ::id,(facet *)&DAT_003749bc);
  DAT_00374c8c = 1;
  DAT_00374c90 = 0;
  DAT_00374c94 = 0;
  DAT_00374c98 = 0;
  DAT_00374c9c = 0;
  DAT_00374ca0 = 0;
  DAT_00374c88 = &PTR____timepunct_cache_00327f80;
  DAT_00374ca4 = 0;
  DAT_00374ca8 = 0;
  DAT_00374cac = 0;
  DAT_00374cb0 = 0;
  DAT_00374cb4 = 0;
  DAT_00374cb8 = 0;
  DAT_00374cbc = 0;
  DAT_00374cc0 = 0;
  DAT_00374cc4 = 0;
  DAT_00374cc8 = 0;
  DAT_00374ccc = 0;
  DAT_00374cd0 = 0;
  DAT_00374cd4 = 0;
  DAT_00374cd8 = 0;
  DAT_00374cdc = 0;
  DAT_00374ce0 = 0;
  DAT_00374ce4 = 0;
  DAT_00374ce8 = 0;
  DAT_00374cec = 0;
  DAT_00374cf0 = 0;
  DAT_00374cf4 = 0;
  DAT_00374cf8 = 0;
  DAT_00374cfc = 0;
  DAT_00374d00 = 0;
  DAT_00374d04 = 0;
  DAT_00374d08 = 0;
  DAT_00374d0c = 0;
  DAT_00374d10 = 0;
  DAT_00374d14 = 0;
  DAT_00374d18 = 0;
  DAT_00374d1c = 0;
  DAT_00374d20 = 0;
  DAT_00374d24 = 0;
  DAT_00374d28 = 0;
  DAT_00374d2c = 0;
  DAT_00374d30 = 0;
  DAT_00374d34 = 0;
  DAT_00374d38 = 0;
  DAT_00374d3c = 0;
  DAT_00374d40 = 0;
  DAT_00374d44 = 0;
  DAT_00374d48 = 0;
  DAT_00374d4c = 0;
  __timepunct<wchar_t>::__timepunct
            ((__timepunct<wchar_t> *)&DAT_003749d8,(__timepunct_cache *)&DAT_00374c88,1);
  _M_install_facet(this,(id *)&__timepunct<wchar_t>::id,(facet *)&DAT_003749d8);
  DAT_00374980 = 1;
  DAT_0037497c = &PTR__time_get_003268dc;
  _M_install_facet(this,(id *)&__cxx11::
                               time_get<wchar_t,std::istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>
                               ::id,(facet *)&DAT_0037497c);
  DAT_00374990 = 1;
  DAT_0037498c = &PTR__time_put_00328114;
  _M_install_facet(this,(id *)&time_put<wchar_t,std::ostreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>
                               ::id,(facet *)&DAT_0037498c);
  __cxx11::messages<wchar_t>::messages((messages<wchar_t> *)&DAT_0037494c,1);
  _M_install_facet(this,(id *)&__cxx11::messages<wchar_t>::id,(facet *)&DAT_0037494c);
  DAT_00374998 = 1;
  DAT_00374994 = &PTR__codecvt_003279e8;
  _M_install_facet(this,(id *)&codecvt<char16_t,char,__mbstate_t>::id,(facet *)&DAT_00374994);
  DAT_003749a0 = 1;
  DAT_0037499c = &PTR__codecvt_003279bc;
  _M_install_facet(this,(id *)&codecvt<char32_t,char,__mbstate_t>::id,(facet *)&DAT_0037499c);
  local_40 = (facet *)&DAT_00374a30;
  puStack_3c = &DAT_00374d50;
  local_38 = &DAT_00374d94;
  local_34 = &DAT_00374a98;
  local_30 = &DAT_00374dd8;
  puStack_2c = &DAT_00374e48;
  _M_init_extra(this,&local_40);
  iVar6 = *(int *)(this + 0xc);
  iVar2 = locale::id::_M_id((id *)&__cxx11::numpunct<char>::id);
  iVar5 = *(int *)(this + 0xc);
  *(undefined ****)(iVar6 + iVar2 * 4) = &DAT_00374a30;
  iVar2 = locale::id::_M_id((id *)&__cxx11::moneypunct<char,false>::id);
  iVar6 = *(int *)(this + 0xc);
  *(undefined ****)(iVar5 + iVar2 * 4) = &DAT_00374d50;
  iVar2 = locale::id::_M_id((id *)&__cxx11::moneypunct<char,true>::id);
  iVar5 = *(int *)(this + 0xc);
  *(undefined ****)(iVar6 + iVar2 * 4) = &DAT_00374d94;
  iVar2 = locale::id::_M_id((id *)&__timepunct<char>::id);
  iVar6 = *(int *)(this + 0xc);
  *(undefined ****)(iVar5 + iVar2 * 4) = &DAT_00374bc0;
  iVar2 = locale::id::_M_id((id *)&__cxx11::numpunct<wchar_t>::id);
  iVar5 = *(int *)(this + 0xc);
  *(undefined ****)(iVar6 + iVar2 * 4) = &DAT_00374a98;
  iVar2 = locale::id::_M_id((id *)&__cxx11::moneypunct<wchar_t,false>::id);
  iVar6 = *(int *)(this + 0xc);
  *(undefined ****)(iVar5 + iVar2 * 4) = &DAT_00374dd8;
  iVar2 = locale::id::_M_id((id *)&__cxx11::moneypunct<wchar_t,true>::id);
  iVar5 = *(int *)(this + 0xc);
  *(undefined ****)(iVar6 + iVar2 * 4) = &DAT_00374e48;
  iVar2 = locale::id::_M_id((id *)&__timepunct<wchar_t>::id);
  *(undefined ****)(iVar5 + iVar2 * 4) = &DAT_00374c88;
  return this;
}
