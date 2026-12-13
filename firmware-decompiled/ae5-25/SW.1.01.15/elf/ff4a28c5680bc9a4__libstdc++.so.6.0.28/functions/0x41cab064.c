// 功能：构造 _Impl 对象。
// 名称：_Impl
// 地址：0x41cab064
// 组件：libstdc++.so.6.0.28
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
  int iVar7;
  facet *local_40;
  undefined4 *puStack_3c;
  undefined4 *local_38;
  undefined4 *local_34;
  undefined4 *local_30;
  undefined4 *puStack_2c;

  *(uint *)this = param_1;
  *(undefined4 *)(this + 8) = 0x30;
  puVar4 = &DAT_41d6aa20;
  do {
    puVar3 = puVar4 + 1;
    *puVar4 = 0;
    puVar4 = puVar3;
  } while ((undefined ***)puVar3 != &DAT_41d6aae0);
  *(undefined4 **)(this + 4) = &DAT_41d6aa20;
  puVar4 = &DAT_41d6a930;
  do {
    puVar3 = puVar4 + 1;
    *puVar4 = 0;
    puVar4 = puVar3;
  } while (puVar3 != (undefined4 *)&DAT_41d6a9f0);
  *(undefined4 **)(this + 0xc) = &DAT_41d6a930;
  puVar4 = &DAT_41d6a900;
  do {
    puVar3 = puVar4 + 1;
    *puVar4 = 0;
    puVar4 = puVar3;
  } while (puVar3 != &DAT_41d6a930);
  *(undefined2 ***)(this + 0x10) = &DAT_41d6a900;
  DAT_41d6a900 = &DAT_41d6a1d4;
  puVar1 = (undefined2 *)facet::_S_get_c_name();
  DAT_41d6a1d4 = *puVar1;
  ctype<char>::ctype((ctype<char> *)&DAT_41d6a1ec,(ushort *)0x0,false,1);
  _M_install_facet(this,(id *)&ctype<char>::id,(facet *)&DAT_41d6a1ec);
  codecvt<char,char,__mbstate_t>::codecvt((codecvt<char,char,__mbstate_t> *)&DAT_41d6a9f0,1);
  _M_install_facet(this,(id *)&codecvt<char,char,__mbstate_t>::id,(facet *)&DAT_41d6a9f0);
  DAT_41d69d50 = 1;
  DAT_41d69c6c = 1;
  DAT_41d69d4c = &PTR____numpunct_cache_41d63ed0;
  DAT_41d69d54 = 0;
  DAT_41d69d58 = 0;
  DAT_41d69d5c = 0;
  DAT_41d69d60 = 0;
  DAT_41d69d64 = 0;
  DAT_41d69d68 = 0;
  DAT_41d69d6c = 0;
  DAT_41d69d70 = 0;
  DAT_41d69db0 = 0;
  DAT_41d69c70 = &DAT_41d69d4c;
  DAT_41d69c68 = &PTR__numpunct_41d65238;
  __cxx11::numpunct<char>::_M_initialize_numpunct((__locale_struct *)&DAT_41d69c68);
  _M_install_facet(this,(id *)&__cxx11::numpunct<char>::id,(facet *)&DAT_41d69c68);
  DAT_41d6aae4 = 1;
  DAT_41d6aae0 = &PTR__num_get_41d66058;
  _M_install_facet(this,(id *)&num_get<char,std::istreambuf_iterator<char,std::char_traits<char>>>::
                               id,(facet *)&DAT_41d6aae0);
  DAT_41d6aaf4 = 1;
  DAT_41d6aaf0 = &PTR__num_put_41d66094;
  _M_install_facet(this,(id *)&num_put<char,std::ostreambuf_iterator<char,std::char_traits<char>>>::
                               id,(facet *)&DAT_41d6aaf0);
  DAT_41d6aa0c = 1;
  DAT_41d6aa08 = &PTR__collate_41d65200;
  DAT_41d6aa10 = facet::_S_get_c_locale();
  _M_install_facet(this,(id *)&__cxx11::collate<char>::id,(facet *)&DAT_41d6aa08);
  DAT_41d6a074 = 0;
  DAT_41d6a078 = 0;
  DAT_41d6a06c = &PTR____moneypunct_cache_41d63e88;
  DAT_41d6a070 = 1;
  DAT_41d69d10 = 1;
  DAT_41d6a07c = 0;
  DAT_41d6a07e = 0;
  DAT_41d6a080 = 0;
  DAT_41d6a084 = 0;
  DAT_41d6a088 = 0;
  DAT_41d6a08c = 0;
  DAT_41d6a090 = 0;
  DAT_41d6a094 = 0;
  DAT_41d6a098 = 0;
  DAT_41d6a09c = 0;
  DAT_41d6a0a0 = 0;
  DAT_41d6a0af = 0;
  DAT_41d69d14 = &DAT_41d6a06c;
  DAT_41d69d0c = &PTR__moneypunct_41d652b4;
  __cxx11::moneypunct<char,false>::_M_initialize_moneypunct
            ((__locale_struct *)&DAT_41d69d0c,(char *)0x0);
  _M_install_facet(this,(id *)&__cxx11::moneypunct<char,false>::id,(facet *)&DAT_41d69d0c);
  DAT_41d6a0b8 = 0;
  DAT_41d6a0bc = 0;
  DAT_41d6a0b0 = &PTR____moneypunct_cache_41d63e78;
  DAT_41d6a0b4 = 1;
  DAT_41d69d1c = 1;
  DAT_41d6a0c0 = 0;
  DAT_41d6a0c2 = 0;
  DAT_41d6a0c4 = 0;
  DAT_41d6a0c8 = 0;
  DAT_41d6a0cc = 0;
  DAT_41d6a0d0 = 0;
  DAT_41d6a0d4 = 0;
  DAT_41d6a0d8 = 0;
  DAT_41d6a0dc = 0;
  DAT_41d6a0e0 = 0;
  DAT_41d6a0e4 = 0;
  DAT_41d6a0f3 = 0;
  DAT_41d69d20 = &DAT_41d6a0b0;
  DAT_41d69d18 = &PTR__moneypunct_41d65280;
  __cxx11::moneypunct<char,true>::_M_initialize_moneypunct
            ((__locale_struct *)&DAT_41d69d18,(char *)0x0);
  _M_install_facet(this,(id *)&__cxx11::moneypunct<char,true>::id,(facet *)&DAT_41d69d18);
  DAT_41d69cb4 = 1;
  DAT_41d69cb0 = &PTR__money_get_41d6536c;
  _M_install_facet(this,(id *)&__cxx11::
                               money_get<char,std::istreambuf_iterator<char,std::char_traits<char>>>
                               ::id,(facet *)&DAT_41d69cb0);
  DAT_41d69cc4 = 1;
  DAT_41d69cc0 = &PTR__money_put_41d65384;
  _M_install_facet(this,(id *)&__cxx11::
                               money_put<char,std::ostreambuf_iterator<char,std::char_traits<char>>>
                               ::id,(facet *)&DAT_41d69cc0);
  DAT_41d69ee0 = 1;
  DAT_41d69ee4 = 0;
  DAT_41d69ee8 = 0;
  DAT_41d69eec = 0;
  DAT_41d69ef0 = 0;
  DAT_41d69ef4 = 0;
  DAT_41d69ef8 = 0;
  DAT_41d69efc = 0;
  DAT_41d69f00 = 0;
  DAT_41d69f04 = 0;
  DAT_41d69f08 = 0;
  DAT_41d69f0c = 0;
  DAT_41d69f10 = 0;
  DAT_41d69f14 = 0;
  DAT_41d69f18 = 0;
  DAT_41d69f1c = 0;
  DAT_41d69f20 = 0;
  DAT_41d69f24 = 0;
  DAT_41d69f28 = 0;
  DAT_41d69f2c = 0;
  DAT_41d69f30 = 0;
  DAT_41d69f34 = 0;
  DAT_41d69f38 = 0;
  DAT_41d69f3c = 0;
  DAT_41d69f40 = 0;
  DAT_41d69f44 = 0;
  DAT_41d69f48 = 0;
  DAT_41d69f4c = 0;
  DAT_41d69f50 = 0;
  DAT_41d69edc = &PTR____timepunct_cache_41d660c4;
  DAT_41d69f54 = 0;
  DAT_41d69f58 = 0;
  DAT_41d69f5c = 0;
  DAT_41d69f60 = 0;
  DAT_41d69f64 = 0;
  DAT_41d69f68 = 0;
  DAT_41d69f6c = 0;
  DAT_41d69f70 = 0;
  DAT_41d69f74 = 0;
  DAT_41d69f78 = 0;
  DAT_41d69f7c = 0;
  DAT_41d69f80 = 0;
  DAT_41d69f84 = 0;
  DAT_41d69f88 = 0;
  DAT_41d69f8c = 0;
  DAT_41d69f90 = 0;
  DAT_41d69f94 = 0;
  DAT_41d69f98 = 0;
  DAT_41d69f9c = 0;
  DAT_41d69fa0 = 0;
  __timepunct<char>::__timepunct
            ((__timepunct<char> *)&DAT_41d69cd0,(__timepunct_cache *)&DAT_41d69edc,1);
  _M_install_facet(this,(id *)&__timepunct<char>::id,(facet *)&DAT_41d69cd0);
  DAT_41d69c84 = 1;
  DAT_41d69c80 = &PTR__time_get_41d6539c;
  _M_install_facet(this,(id *)&__cxx11::
                               time_get<char,std::istreambuf_iterator<char,std::char_traits<char>>>
                               ::id,(facet *)&DAT_41d69c80);
  DAT_41d69c94 = 1;
  DAT_41d69c90 = &PTR__time_put_41d66258;
  _M_install_facet(this,(id *)&time_put<char,std::ostreambuf_iterator<char,std::char_traits<char>>>
                               ::id,(facet *)&DAT_41d69c90);
  __cxx11::messages<char>::messages((messages<char> *)&DAT_41d69c48,1);
  _M_install_facet(this,(id *)&__cxx11::messages<char>::id,(facet *)&DAT_41d69c48);
  ctype<wchar_t>::ctype((ctype<wchar_t> *)&DAT_41d6a40c,1);
  _M_install_facet(this,(id *)&ctype<wchar_t>::id,(facet *)&DAT_41d6a40c);
  codecvt<wchar_t,char,__mbstate_t>::codecvt((codecvt<wchar_t,char,__mbstate_t> *)&DAT_41d6a9fc,1);
  _M_install_facet(this,(id *)&codecvt<wchar_t,char,__mbstate_t>::id,(facet *)&DAT_41d6a9fc);
  DAT_41d69db8 = 1;
  DAT_41d69c78 = 1;
  DAT_41d69db4 = &PTR____numpunct_cache_41d63ee0;
  DAT_41d69dbc = 0;
  DAT_41d69dc0 = 0;
  DAT_41d69dc4 = 0;
  DAT_41d69dc8 = 0;
  DAT_41d69dcc = 0;
  DAT_41d69dd0 = 0;
  DAT_41d69dd4 = 0;
  DAT_41d69dd8 = 0;
  DAT_41d69ddc = 0;
  DAT_41d69ed8 = 0;
  DAT_41d69c7c = &DAT_41d69db4;
  DAT_41d69c74 = &PTR__numpunct_41d65540;
  __cxx11::numpunct<wchar_t>::_M_initialize_numpunct((__locale_struct *)&DAT_41d69c74);
  _M_install_facet(this,(id *)&__cxx11::numpunct<wchar_t>::id,(facet *)&DAT_41d69c74);
  DAT_41d6aaec = 1;
  DAT_41d6aae8 = &PTR__num_get_41d66afc;
  _M_install_facet(this,(id *)&num_get<wchar_t,std::istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>
                               ::id,(facet *)&DAT_41d6aae8);
  DAT_41d6aafc = 1;
  DAT_41d6aaf8 = &PTR__num_put_41d66b38;
  _M_install_facet(this,(id *)&num_put<wchar_t,std::ostreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>
                               ::id,(facet *)&DAT_41d6aaf8);
  DAT_41d6aa18 = 1;
  DAT_41d6aa14 = &PTR__collate_41d65508;
  DAT_41d6aa1c = facet::_S_get_c_locale();
  _M_install_facet(this,(id *)&__cxx11::collate<wchar_t>::id,(facet *)&DAT_41d6aa14);
  DAT_41d6a0f8 = 1;
  DAT_41d69d28 = 1;
  DAT_41d6a0f4 = &PTR____moneypunct_cache_41d63ea8;
  DAT_41d6a0fc = 0;
  DAT_41d6a100 = 0;
  DAT_41d6a104 = 0;
  DAT_41d6a108 = 0;
  DAT_41d6a10c = 0;
  DAT_41d6a110 = 0;
  DAT_41d6a114 = 0;
  DAT_41d6a118 = 0;
  DAT_41d6a11c = 0;
  DAT_41d6a120 = 0;
  DAT_41d6a124 = 0;
  DAT_41d6a128 = 0;
  DAT_41d6a12c = 0;
  DAT_41d6a130 = 0;
  DAT_41d6a160 = 0;
  DAT_41d69d2c = &DAT_41d6a0f4;
  DAT_41d69d24 = &PTR__moneypunct_41d655bc;
  __cxx11::moneypunct<wchar_t,false>::_M_initialize_moneypunct
            ((__locale_struct *)&DAT_41d69d24,(char *)0x0);
  _M_install_facet(this,(id *)&__cxx11::moneypunct<wchar_t,false>::id,(facet *)&DAT_41d69d24);
  DAT_41d6a168 = 1;
  DAT_41d69d34 = 1;
  DAT_41d6a164 = &PTR____moneypunct_cache_41d63e98;
  DAT_41d6a16c = 0;
  DAT_41d6a170 = 0;
  DAT_41d6a174 = 0;
  DAT_41d6a178 = 0;
  DAT_41d6a17c = 0;
  DAT_41d6a180 = 0;
  DAT_41d6a184 = 0;
  DAT_41d6a188 = 0;
  DAT_41d6a18c = 0;
  DAT_41d6a190 = 0;
  DAT_41d6a194 = 0;
  DAT_41d6a198 = 0;
  DAT_41d6a19c = 0;
  DAT_41d6a1a0 = 0;
  DAT_41d6a1d0 = 0;
  DAT_41d69d38 = &DAT_41d6a164;
  DAT_41d69d30 = &PTR__moneypunct_41d65588;
  __cxx11::moneypunct<wchar_t,true>::_M_initialize_moneypunct
            ((__locale_struct *)&DAT_41d69d30,(char *)0x0);
  _M_install_facet(this,(id *)&__cxx11::moneypunct<wchar_t,true>::id,(facet *)&DAT_41d69d30);
  DAT_41d69cbc = 1;
  DAT_41d69cb8 = &PTR__money_get_41d65674;
  _M_install_facet(this,(id *)&__cxx11::
                               money_get<wchar_t,std::istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>
                               ::id,(facet *)&DAT_41d69cb8);
  DAT_41d69ccc = 1;
  DAT_41d69cc8 = &PTR__money_put_41d6568c;
  _M_install_facet(this,(id *)&__cxx11::
                               money_put<wchar_t,std::ostreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>
                               ::id,(facet *)&DAT_41d69cc8);
  DAT_41d69fa8 = 1;
  DAT_41d69fac = 0;
  DAT_41d69fb0 = 0;
  DAT_41d69fb4 = 0;
  DAT_41d69fb8 = 0;
  DAT_41d69fbc = 0;
  DAT_41d69fc0 = 0;
  DAT_41d69fc4 = 0;
  DAT_41d69fc8 = 0;
  DAT_41d69fcc = 0;
  DAT_41d69fd0 = 0;
  DAT_41d69fd4 = 0;
  DAT_41d69fd8 = 0;
  DAT_41d69fdc = 0;
  DAT_41d69fe0 = 0;
  DAT_41d69fe4 = 0;
  DAT_41d69fe8 = 0;
  DAT_41d69fec = 0;
  DAT_41d69ff0 = 0;
  DAT_41d69ff4 = 0;
  DAT_41d69ff8 = 0;
  DAT_41d69ffc = 0;
  DAT_41d6a000 = 0;
  DAT_41d6a004 = 0;
  DAT_41d6a008 = 0;
  DAT_41d6a00c = 0;
  DAT_41d6a010 = 0;
  DAT_41d6a014 = 0;
  DAT_41d6a018 = 0;
  DAT_41d69fa4 = &PTR____timepunct_cache_41d66b68;
  DAT_41d6a01c = 0;
  DAT_41d6a020 = 0;
  DAT_41d6a024 = 0;
  DAT_41d6a028 = 0;
  DAT_41d6a02c = 0;
  DAT_41d6a030 = 0;
  DAT_41d6a034 = 0;
  DAT_41d6a038 = 0;
  DAT_41d6a03c = 0;
  DAT_41d6a040 = 0;
  DAT_41d6a044 = 0;
  DAT_41d6a048 = 0;
  DAT_41d6a04c = 0;
  DAT_41d6a050 = 0;
  DAT_41d6a054 = 0;
  DAT_41d6a058 = 0;
  DAT_41d6a05c = 0;
  DAT_41d6a060 = 0;
  DAT_41d6a064 = 0;
  DAT_41d6a068 = 0;
  __timepunct<wchar_t>::__timepunct
            ((__timepunct<wchar_t> *)&DAT_41d69ce4,(__timepunct_cache *)&DAT_41d69fa4,1);
  _M_install_facet(this,(id *)&__timepunct<wchar_t>::id,(facet *)&DAT_41d69ce4);
  DAT_41d69c8c = 1;
  DAT_41d69c88 = &PTR__time_get_41d656a4;
  _M_install_facet(this,(id *)&__cxx11::
                               time_get<wchar_t,std::istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>
                               ::id,(facet *)&DAT_41d69c88);
  DAT_41d69c9c = 1;
  DAT_41d69c98 = &PTR__time_put_41d66cfc;
  _M_install_facet(this,(id *)&time_put<wchar_t,std::ostreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>
                               ::id,(facet *)&DAT_41d69c98);
  __cxx11::messages<wchar_t>::messages((messages<wchar_t> *)&DAT_41d69c58,1);
  _M_install_facet(this,(id *)&__cxx11::messages<wchar_t>::id,(facet *)&DAT_41d69c58);
  DAT_41d69ca4 = 1;
  DAT_41d69ca0 = &PTR__codecvt_41d642d4;
  _M_install_facet(this,(id *)&codecvt<char16_t,char,__mbstate_t>::id,(facet *)&DAT_41d69ca0);
  DAT_41d69cac = 1;
  DAT_41d69ca8 = &PTR__codecvt_41d6427c;
  _M_install_facet(this,(id *)&codecvt<char32_t,char,__mbstate_t>::id,(facet *)&DAT_41d69ca8);
  DAT_41d69d40 = 1;
  DAT_41d69d3c = &PTR__codecvt_41d642a8;
  _M_install_facet(this,(id *)&codecvt<char16_t,char8_t,__mbstate_t>::id,(facet *)&DAT_41d69d3c);
  DAT_41d69d48 = 1;
  DAT_41d69d44 = &PTR__codecvt_41d64250;
  _M_install_facet(this,(id *)&codecvt<char32_t,char8_t,__mbstate_t>::id,(facet *)&DAT_41d69d44);
  local_40 = (facet *)&DAT_41d69d4c;
  puStack_3c = &DAT_41d6a06c;
  local_38 = &DAT_41d6a0b0;
  local_34 = &DAT_41d69db4;
  local_30 = &DAT_41d6a0f4;
  puStack_2c = &DAT_41d6a164;
  _M_init_extra(this,&local_40);
  iVar5 = *(int *)(this + 0xc);
  iVar2 = locale::id::_M_id((id *)&__cxx11::numpunct<char>::id);
  iVar7 = *(int *)(this + 0xc);
  *(undefined ****)(iVar5 + iVar2 * 4) = &DAT_41d69d4c;
  iVar2 = locale::id::_M_id((id *)&__cxx11::moneypunct<char,false>::id);
  iVar5 = *(int *)(this + 0xc);
  *(undefined ****)(iVar7 + iVar2 * 4) = &DAT_41d6a06c;
  iVar2 = locale::id::_M_id((id *)&__cxx11::moneypunct<char,true>::id);
  iVar6 = *(int *)(this + 0xc);
  *(undefined ****)(iVar5 + iVar2 * 4) = &DAT_41d6a0b0;
  iVar2 = locale::id::_M_id((id *)&__timepunct<char>::id);
  iVar7 = *(int *)(this + 0xc);
  *(undefined ****)(iVar6 + iVar2 * 4) = &DAT_41d69edc;
  iVar2 = locale::id::_M_id((id *)&__cxx11::numpunct<wchar_t>::id);
  iVar5 = *(int *)(this + 0xc);
  *(undefined ****)(iVar7 + iVar2 * 4) = &DAT_41d69db4;
  iVar2 = locale::id::_M_id((id *)&__cxx11::moneypunct<wchar_t,false>::id);
  iVar7 = *(int *)(this + 0xc);
  *(undefined ****)(iVar5 + iVar2 * 4) = &DAT_41d6a0f4;
  iVar2 = locale::id::_M_id((id *)&__cxx11::moneypunct<wchar_t,true>::id);
  iVar5 = *(int *)(this + 0xc);
  *(undefined ****)(iVar7 + iVar2 * 4) = &DAT_41d6a164;
  iVar2 = locale::id::_M_id((id *)&__timepunct<wchar_t>::id);
  *(undefined ****)(iVar5 + iVar2 * 4) = &DAT_41d69fa4;
  return this;
}
