// 功能：实现 _M_cow_shim：处理相关业务逻辑；调用 block、std::locale::facet::_M_cow_shim、__dynamic_cast、operator_new、_M_initialize_numpunct，使用字符串 "cannot create shim for unknown locale::facet"，并访问全局量 PTR____numpunct_cache_41d63ed0，根据条件分支处理。
// 名称：_M_cow_shim
// 地址：0x41cbf6c8
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x41cbfe6a) */
/* WARNING: Removing unreachable block (ram,0x41cbfe5a) */
/* WARNING: Removing unreachable block (ram,0x41cbfdb4) */
/* WARNING: Removing unreachable block (ram,0x41cbfd0c) */
/* WARNING: Removing unreachable block (ram,0x41cbfc78) */
/* WARNING: Removing unreachable block (ram,0x41cbfb90) */
/* WARNING: Removing unreachable block (ram,0x41cbfaa0) */
/* WARNING: Removing unreachable block (ram,0x41cbf9f6) */
/* WARNING: Removing unreachable block (ram,0x41cbfb4a) */
/* WARNING: Removing unreachable block (ram,0x41cbfc26) */
/* WARNING: Removing unreachable block (ram,0x41cbfcc2) */
/* WARNING: Removing unreachable block (ram,0x41cbfdac) */
/* WARNING: Removing unreachable block (ram,0x41cbfe52) */
/* WARNING: Removing unreachable block (ram,0x41cbfe62) */
/* WARNING: Removing unreachable block (ram,0x41cbfc2e) */
/* WARNING: Removing unreachable block (ram,0x41cbf8ca) */
/* std::locale::facet::_M_cow_shim(std::locale::id const*) const */

__locale_struct * __thiscall std::locale::facet::_M_cow_shim(facet *this,id *param_1)

{
  bool bVar1;
  undefined4 *puVar2;
  __locale_data *p_Var3;
  __locale_struct *this_00;
  facet *pfVar4;

  puVar2 = (undefined4 *)__dynamic_cast(this,&typeinfo,&__shim::typeinfo,0xfffffffe);
  if (puVar2 == (undefined4 *)0x0) {
    if (param_1 == (id *)&numpunct<char>::id) {
      p_Var3 = operator_new(0x68);
      *(undefined4 *)(p_Var3 + 4) = 0;
      *(undefined4 *)(p_Var3 + 8) = 0;
      *(undefined4 *)(p_Var3 + 0xc) = 0;
      *(undefined ***)p_Var3 = &PTR____numpunct_cache_41d63ed0;
      p_Var3[0x10] = (__locale_data)0x0;
      *(undefined4 *)(p_Var3 + 0x14) = 0;
      *(undefined4 *)(p_Var3 + 0x18) = 0;
      *(undefined4 *)(p_Var3 + 0x1c) = 0;
      *(undefined4 *)(p_Var3 + 0x20) = 0;
      *(undefined2 *)(p_Var3 + 0x24) = 0;
      p_Var3[100] = (__locale_data)0x0;
      this_00 = operator_new(0x14);
      this_00->__locales[1] = (__locale_data *)0x0;
      this_00->__locales[2] = p_Var3;
      this_00->__locales[0] = (__locale_data *)&PTR__numpunct_41d66010;
      numpunct<char>::_M_initialize_numpunct(this_00);
      this_00->__locales[3] = (__locale_data *)this;
      pfVar4 = this + 4;
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(pfVar4);
        bVar1 = (bool)hasExclusiveAccess(pfVar4);
      } while (!bVar1);
      *(int *)pfVar4 = *(int *)pfVar4 + 1;
      DataMemoryBarrier(0x1b);
      this_00->__locales[4] = p_Var3;
      this_00->__locales[0] = (__locale_data *)&PTR_FUN_41cbd45c_1_41d647f4;
      __facet_shims::__numpunct_fill_cache<char>(0,this,p_Var3);
    }
    else if (param_1 == (id *)&collate<char>::id) {
      this_00 = operator_new(0x10);
      this_00->__locales[1] = (__locale_data *)0x0;
      this_00->__locales[0] = (__locale_data *)&PTR__collate_41d65fd8;
      p_Var3 = (__locale_data *)_S_get_c_locale();
      this_00->__locales[2] = p_Var3;
      this_00->__locales[3] = (__locale_data *)this;
      pfVar4 = this + 4;
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(pfVar4);
        bVar1 = (bool)hasExclusiveAccess(pfVar4);
      } while (!bVar1);
      *(int *)pfVar4 = *(int *)pfVar4 + 1;
      DataMemoryBarrier(0x1b);
      this_00->__locales[0] = (__locale_data *)&PTR_LAB_41cbd52c_1_41d647bc;
    }
    else if (param_1 ==
             (id *)&time_get<char,std::istreambuf_iterator<char,std::char_traits<char>>>::id) {
      this_00 = operator_new(0xc);
      this_00->__locales[1] = (__locale_data *)0x0;
      this_00->__locales[2] = (__locale_data *)this;
      this_00->__locales[0] = (__locale_data *)&PTR__time_get_41d66280;
      pfVar4 = this + 4;
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(pfVar4);
        bVar1 = (bool)hasExclusiveAccess(pfVar4);
      } while (!bVar1);
      *(int *)pfVar4 = *(int *)pfVar4 + 1;
      DataMemoryBarrier(0x1b);
      this_00->__locales[0] = (__locale_data *)&PTR_LAB_41cbd200_1_41d62f58;
    }
    else if (param_1 ==
             (id *)&money_get<char,std::istreambuf_iterator<char,std::char_traits<char>>>::id) {
      this_00 = operator_new(0xc);
      this_00->__locales[1] = (__locale_data *)0x0;
      this_00->__locales[2] = (__locale_data *)this;
      this_00->__locales[0] = (__locale_data *)&PTR__money_get_41d66228;
      pfVar4 = this + 4;
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(pfVar4);
        bVar1 = (bool)hasExclusiveAccess(pfVar4);
      } while (!bVar1);
      *(int *)pfVar4 = *(int *)pfVar4 + 1;
      DataMemoryBarrier(0x1b);
      this_00->__locales[0] = (__locale_data *)&PTR_LAB_41cbd130_1_41d62fa8;
    }
    else if (param_1 ==
             (id *)&money_put<char,std::ostreambuf_iterator<char,std::char_traits<char>>>::id) {
      this_00 = operator_new(0xc);
      this_00->__locales[1] = (__locale_data *)0x0;
      this_00->__locales[2] = (__locale_data *)this;
      this_00->__locales[0] = (__locale_data *)&PTR__money_put_41d66240;
      pfVar4 = this + 4;
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(pfVar4);
        bVar1 = (bool)hasExclusiveAccess(pfVar4);
      } while (!bVar1);
      *(int *)pfVar4 = *(int *)pfVar4 + 1;
      DataMemoryBarrier(0x1b);
      this_00->__locales[0] = (__locale_data *)&PTR_FUN_41cbd0c4_1_41d62fd8;
    }
    else if (param_1 == (id *)&moneypunct<char,true>::id) {
      p_Var3 = operator_new(0x44);
      *(undefined ***)p_Var3 = &PTR____moneypunct_cache_41d63e78;
      *(undefined4 *)(p_Var3 + 4) = 0;
      *(undefined4 *)(p_Var3 + 8) = 0;
      *(undefined4 *)(p_Var3 + 0xc) = 0;
      *(undefined2 *)(p_Var3 + 0x10) = 0;
      p_Var3[0x12] = (__locale_data)0x0;
      *(undefined4 *)(p_Var3 + 0x14) = 0;
      *(undefined4 *)(p_Var3 + 0x18) = 0;
      *(undefined4 *)(p_Var3 + 0x1c) = 0;
      *(undefined4 *)(p_Var3 + 0x20) = 0;
      *(undefined4 *)(p_Var3 + 0x24) = 0;
      *(undefined4 *)(p_Var3 + 0x28) = 0;
      *(undefined4 *)(p_Var3 + 0x2c) = 0;
      *(undefined4 *)(p_Var3 + 0x30) = 0;
      *(undefined4 *)(p_Var3 + 0x34) = 0;
      p_Var3[0x43] = (__locale_data)0x0;
      this_00 = operator_new(0x14);
      this_00->__locales[1] = (__locale_data *)0x0;
      this_00->__locales[2] = p_Var3;
      this_00->__locales[0] = (__locale_data *)&PTR__moneypunct_41d660e4;
      moneypunct<char,true>::_M_initialize_moneypunct(this_00,(char *)0x0);
      this_00->__locales[3] = (__locale_data *)this;
      pfVar4 = this + 4;
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(pfVar4);
        bVar1 = (bool)hasExclusiveAccess(pfVar4);
      } while (!bVar1);
      *(int *)pfVar4 = *(int *)pfVar4 + 1;
      DataMemoryBarrier(0x1b);
      this_00->__locales[4] = p_Var3;
      this_00->__locales[0] = (__locale_data *)&PTR_FUN_41cbd828_1_41d64870;
      __facet_shims::__moneypunct_fill_cache<char,true>(0,this,p_Var3);
    }
    else if (param_1 == (id *)&moneypunct<char,false>::id) {
      p_Var3 = operator_new(0x44);
      *(undefined ***)p_Var3 = &PTR____moneypunct_cache_41d63e88;
      *(undefined4 *)(p_Var3 + 4) = 0;
      *(undefined4 *)(p_Var3 + 8) = 0;
      *(undefined4 *)(p_Var3 + 0xc) = 0;
      *(undefined2 *)(p_Var3 + 0x10) = 0;
      p_Var3[0x12] = (__locale_data)0x0;
      *(undefined4 *)(p_Var3 + 0x14) = 0;
      *(undefined4 *)(p_Var3 + 0x18) = 0;
      *(undefined4 *)(p_Var3 + 0x1c) = 0;
      *(undefined4 *)(p_Var3 + 0x20) = 0;
      *(undefined4 *)(p_Var3 + 0x24) = 0;
      *(undefined4 *)(p_Var3 + 0x28) = 0;
      *(undefined4 *)(p_Var3 + 0x2c) = 0;
      *(undefined4 *)(p_Var3 + 0x30) = 0;
      *(undefined4 *)(p_Var3 + 0x34) = 0;
      p_Var3[0x43] = (__locale_data)0x0;
      this_00 = operator_new(0x14);
      this_00->__locales[1] = (__locale_data *)0x0;
      this_00->__locales[2] = p_Var3;
      this_00->__locales[0] = (__locale_data *)&PTR__moneypunct_41d66118;
      moneypunct<char,false>::_M_initialize_moneypunct(this_00,(char *)0x0);
      this_00->__locales[3] = (__locale_data *)this;
      pfVar4 = this + 4;
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(pfVar4);
        bVar1 = (bool)hasExclusiveAccess(pfVar4);
      } while (!bVar1);
      *(int *)pfVar4 = *(int *)pfVar4 + 1;
      DataMemoryBarrier(0x1b);
      this_00->__locales[4] = p_Var3;
      this_00->__locales[0] = (__locale_data *)&PTR_LAB_41cbd8f8_1_41d6483c;
      __facet_shims::__moneypunct_fill_cache<char,false>(0,this,p_Var3);
    }
    else if (param_1 == (id *)&messages<char>::id) {
      this_00 = operator_new(0x14);
      messages<char>::messages((messages<char> *)this_00,0);
      this_00->__locales[4] = (__locale_data *)this;
      pfVar4 = this + 4;
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(pfVar4);
        bVar1 = (bool)hasExclusiveAccess(pfVar4);
      } while (!bVar1);
      *(int *)pfVar4 = *(int *)pfVar4 + 1;
      DataMemoryBarrier(0x1b);
      this_00->__locales[0] = (__locale_data *)&PTR_LAB_41cbd068_1_41d62f20;
    }
    else if (param_1 == (id *)&numpunct<wchar_t>::id) {
      p_Var3 = operator_new(0x128);
      *(undefined4 *)(p_Var3 + 4) = 0;
      *(undefined4 *)(p_Var3 + 8) = 0;
      *(undefined4 *)(p_Var3 + 0xc) = 0;
      *(undefined ***)p_Var3 = &PTR____numpunct_cache_41d63ee0;
      p_Var3[0x10] = (__locale_data)0x0;
      *(undefined4 *)(p_Var3 + 0x14) = 0;
      *(undefined4 *)(p_Var3 + 0x18) = 0;
      *(undefined4 *)(p_Var3 + 0x1c) = 0;
      *(undefined4 *)(p_Var3 + 0x20) = 0;
      *(undefined4 *)(p_Var3 + 0x24) = 0;
      *(undefined4 *)(p_Var3 + 0x28) = 0;
      p_Var3[0x124] = (__locale_data)0x0;
      this_00 = operator_new(0x14);
      this_00->__locales[1] = (__locale_data *)0x0;
      this_00->__locales[2] = p_Var3;
      this_00->__locales[0] = (__locale_data *)&PTR__numpunct_41d66ab4;
      numpunct<wchar_t>::_M_initialize_numpunct(this_00);
      this_00->__locales[3] = (__locale_data *)this;
      pfVar4 = this + 4;
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(pfVar4);
        bVar1 = (bool)hasExclusiveAccess(pfVar4);
      } while (!bVar1);
      *(int *)pfVar4 = *(int *)pfVar4 + 1;
      DataMemoryBarrier(0x1b);
      this_00->__locales[4] = p_Var3;
      this_00->__locales[0] = (__locale_data *)&PTR_FUN_41cbd398_1_41d64818;
      __facet_shims::__numpunct_fill_cache<wchar_t>(0,this,p_Var3);
    }
    else if (param_1 == (id *)&collate<wchar_t>::id) {
      this_00 = operator_new(0x10);
      this_00->__locales[1] = (__locale_data *)0x0;
      this_00->__locales[0] = (__locale_data *)&PTR__collate_41d66a3c;
      p_Var3 = (__locale_data *)_S_get_c_locale();
      this_00->__locales[2] = p_Var3;
      this_00->__locales[3] = (__locale_data *)this;
      pfVar4 = this + 4;
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(pfVar4);
        bVar1 = (bool)hasExclusiveAccess(pfVar4);
      } while (!bVar1);
      *(int *)pfVar4 = *(int *)pfVar4 + 1;
      DataMemoryBarrier(0x1b);
      this_00->__locales[0] = (__locale_data *)&PTR_LAB_41cbd674_1_41d647d8;
    }
    else if (param_1 ==
             (id *)&time_get<wchar_t,std::istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>::
                    id) {
      this_00 = operator_new(0xc);
      this_00->__locales[1] = (__locale_data *)0x0;
      this_00->__locales[2] = (__locale_data *)this;
      this_00->__locales[0] = (__locale_data *)&PTR__time_get_41d66d24;
      pfVar4 = this + 4;
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(pfVar4);
        bVar1 = (bool)hasExclusiveAccess(pfVar4);
      } while (!bVar1);
      *(int *)pfVar4 = *(int *)pfVar4 + 1;
      DataMemoryBarrier(0x1b);
      this_00->__locales[0] = (__locale_data *)&PTR_LAB_41cbd268_1_41d62f80;
    }
    else if (param_1 ==
             (id *)&money_get<wchar_t,std::istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>::
                    id) {
      this_00 = operator_new(0xc);
      this_00->__locales[1] = (__locale_data *)0x0;
      this_00->__locales[2] = (__locale_data *)this;
      this_00->__locales[0] = (__locale_data *)&PTR__money_get_41d66ccc;
      pfVar4 = this + 4;
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(pfVar4);
        bVar1 = (bool)hasExclusiveAccess(pfVar4);
      } while (!bVar1);
      *(int *)pfVar4 = *(int *)pfVar4 + 1;
      DataMemoryBarrier(0x1b);
      this_00->__locales[0] = (__locale_data *)&PTR_LAB_41cbd2d0_1_41d62fc0;
    }
    else if (param_1 ==
             (id *)&money_put<wchar_t,std::ostreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>::
                    id) {
      this_00 = operator_new(0xc);
      this_00->__locales[1] = (__locale_data *)0x0;
      this_00->__locales[2] = (__locale_data *)this;
      this_00->__locales[0] = (__locale_data *)&PTR__money_put_41d66ce4;
      pfVar4 = this + 4;
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(pfVar4);
        bVar1 = (bool)hasExclusiveAccess(pfVar4);
      } while (!bVar1);
      *(int *)pfVar4 = *(int *)pfVar4 + 1;
      DataMemoryBarrier(0x1b);
      this_00->__locales[0] = (__locale_data *)&PTR_LAB_41cbd198_1_41d62ff0;
    }
    else if (param_1 == (id *)&moneypunct<wchar_t,true>::id) {
      p_Var3 = operator_new(0x70);
      *(undefined4 *)(p_Var3 + 4) = 0;
      *(undefined4 *)(p_Var3 + 8) = 0;
      *(undefined4 *)(p_Var3 + 0xc) = 0;
      *(undefined ***)p_Var3 = &PTR____moneypunct_cache_41d63e98;
      p_Var3[0x10] = (__locale_data)0x0;
      *(undefined4 *)(p_Var3 + 0x14) = 0;
      *(undefined4 *)(p_Var3 + 0x18) = 0;
      *(undefined4 *)(p_Var3 + 0x1c) = 0;
      *(undefined4 *)(p_Var3 + 0x20) = 0;
      *(undefined4 *)(p_Var3 + 0x24) = 0;
      *(undefined4 *)(p_Var3 + 0x28) = 0;
      *(undefined4 *)(p_Var3 + 0x2c) = 0;
      *(undefined4 *)(p_Var3 + 0x30) = 0;
      *(undefined4 *)(p_Var3 + 0x34) = 0;
      *(undefined4 *)(p_Var3 + 0x38) = 0;
      *(undefined4 *)(p_Var3 + 0x3c) = 0;
      p_Var3[0x6c] = (__locale_data)0x0;
      this_00 = operator_new(0x14);
      this_00->__locales[1] = (__locale_data *)0x0;
      this_00->__locales[2] = p_Var3;
      this_00->__locales[0] = (__locale_data *)&PTR__moneypunct_41d66b88;
      moneypunct<wchar_t,true>::_M_initialize_moneypunct(this_00,(char *)0x0);
      this_00->__locales[3] = (__locale_data *)this;
      pfVar4 = this + 4;
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(pfVar4);
        bVar1 = (bool)hasExclusiveAccess(pfVar4);
      } while (!bVar1);
      *(int *)pfVar4 = *(int *)pfVar4 + 1;
      DataMemoryBarrier(0x1b);
      this_00->__locales[4] = p_Var3;
      this_00->__locales[0] = (__locale_data *)&PTR_LAB_41cbd894_1_41d648d8;
      __facet_shims::__moneypunct_fill_cache<wchar_t,true>(0,this,p_Var3);
    }
    else if (param_1 == (id *)&moneypunct<wchar_t,false>::id) {
      p_Var3 = operator_new(0x70);
      *(undefined4 *)(p_Var3 + 4) = 0;
      *(undefined4 *)(p_Var3 + 8) = 0;
      *(undefined4 *)(p_Var3 + 0xc) = 0;
      *(undefined ***)p_Var3 = &PTR____moneypunct_cache_41d63ea8;
      p_Var3[0x10] = (__locale_data)0x0;
      *(undefined4 *)(p_Var3 + 0x14) = 0;
      *(undefined4 *)(p_Var3 + 0x18) = 0;
      *(undefined4 *)(p_Var3 + 0x1c) = 0;
      *(undefined4 *)(p_Var3 + 0x20) = 0;
      *(undefined4 *)(p_Var3 + 0x24) = 0;
      *(undefined4 *)(p_Var3 + 0x28) = 0;
      *(undefined4 *)(p_Var3 + 0x2c) = 0;
      *(undefined4 *)(p_Var3 + 0x30) = 0;
      *(undefined4 *)(p_Var3 + 0x34) = 0;
      *(undefined4 *)(p_Var3 + 0x38) = 0;
      *(undefined4 *)(p_Var3 + 0x3c) = 0;
      p_Var3[0x6c] = (__locale_data)0x0;
      this_00 = operator_new(0x14);
      this_00->__locales[1] = (__locale_data *)0x0;
      this_00->__locales[2] = p_Var3;
      this_00->__locales[0] = (__locale_data *)&PTR__moneypunct_41d66bbc;
      moneypunct<wchar_t,false>::_M_initialize_moneypunct(this_00,(char *)0x0);
      this_00->__locales[3] = (__locale_data *)this;
      pfVar4 = this + 4;
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(pfVar4);
        bVar1 = (bool)hasExclusiveAccess(pfVar4);
      } while (!bVar1);
      *(int *)pfVar4 = *(int *)pfVar4 + 1;
      DataMemoryBarrier(0x1b);
      this_00->__locales[4] = p_Var3;
      this_00->__locales[0] = (__locale_data *)&PTR_LAB_41cbd95c_1_41d648a4;
      __facet_shims::__moneypunct_fill_cache<wchar_t,false>(0,this,p_Var3);
    }
    else {
      if (param_1 != (id *)&messages<wchar_t>::id) {
                    /* WARNING: Subroutine does not return */
        __throw_logic_error("cannot create shim for unknown locale::facet");
      }
      this_00 = operator_new(0x14);
      messages<wchar_t>::messages((messages<wchar_t> *)this_00,0);
      this_00->__locales[4] = (__locale_data *)this;
      pfVar4 = this + 4;
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(pfVar4);
        bVar1 = (bool)hasExclusiveAccess(pfVar4);
      } while (!bVar1);
      *(int *)pfVar4 = *(int *)pfVar4 + 1;
      DataMemoryBarrier(0x1b);
      this_00->__locales[0] = (__locale_data *)&PTR_LAB_41cbd00c_1_41d62f3c;
    }
  }
  else {
    this_00 = (__locale_struct *)*puVar2;
  }
  return this_00;
}
