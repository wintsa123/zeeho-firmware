// 功能：实现 _M_cow_shim：处理相关业务逻辑；调用 block、std::locale::facet::_M_cow_shim、__dynamic_cast、operator_new、_M_initialize_numpunct，使用字符串 "cannot create shim for unknown locale::facet"，并访问全局量 PTR____numpunct_cache_00326540，根据条件分支处理。
// 名称：_M_cow_shim
// 地址：0x263bc0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00264352) */
/* WARNING: Removing unreachable block (ram,0x00264342) */
/* WARNING: Removing unreachable block (ram,0x00264332) */
/* WARNING: Removing unreachable block (ram,0x002641fc) */
/* WARNING: Removing unreachable block (ram,0x00264168) */
/* WARNING: Removing unreachable block (ram,0x00264084) */
/* WARNING: Removing unreachable block (ram,0x00263f96) */
/* WARNING: Removing unreachable block (ram,0x00263eec) */
/* WARNING: Removing unreachable block (ram,0x00264040) */
/* WARNING: Removing unreachable block (ram,0x00264116) */
/* WARNING: Removing unreachable block (ram,0x00264170) */
/* WARNING: Removing unreachable block (ram,0x00264204) */
/* WARNING: Removing unreachable block (ram,0x0026433a) */
/* WARNING: Removing unreachable block (ram,0x0026434a) */
/* WARNING: Removing unreachable block (ram,0x0026411e) */
/* WARNING: Removing unreachable block (ram,0x00263dc0) */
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
      p_Var3[0x10] = (__locale_data)0x0;
      *(undefined4 *)(p_Var3 + 0x14) = 0;
      *(undefined4 *)(p_Var3 + 0x18) = 0;
      *(undefined ***)p_Var3 = &PTR____numpunct_cache_00326540;
      *(undefined4 *)(p_Var3 + 0x1c) = 0;
      *(undefined4 *)(p_Var3 + 0x20) = 0;
      *(undefined2 *)(p_Var3 + 0x24) = 0;
      p_Var3[100] = (__locale_data)0x0;
      this_00 = operator_new(0x14);
      this_00->__locales[1] = (__locale_data *)0x0;
      this_00->__locales[2] = p_Var3;
      this_00->__locales[0] = (__locale_data *)&PTR__numpunct_00326244;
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
      this_00->__locales[0] = (__locale_data *)&PTR_LAB_002617e4_1_003274b4;
      __facet_shims::__numpunct_fill_cache<char>(0,this,p_Var3);
    }
    else if (param_1 == (id *)&collate<char>::id) {
      this_00 = operator_new(0x10);
      this_00->__locales[1] = (__locale_data *)0x0;
      this_00->__locales[0] = (__locale_data *)&PTR__collate_0032620c;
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
      this_00->__locales[0] = (__locale_data *)&PTR_LAB_00261b7c_1_0032747c;
    }
    else if (param_1 ==
             (id *)&time_get<char,std::istreambuf_iterator<char,std::char_traits<char>>>::id) {
      this_00 = operator_new(0xc);
      this_00->__locales[1] = (__locale_data *)0x0;
      this_00->__locales[2] = (__locale_data *)this;
      this_00->__locales[0] = (__locale_data *)&PTR__time_get_003264b4;
      pfVar4 = this + 4;
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(pfVar4);
        bVar1 = (bool)hasExclusiveAccess(pfVar4);
      } while (!bVar1);
      *(int *)pfVar4 = *(int *)pfVar4 + 1;
      DataMemoryBarrier(0x1b);
      this_00->__locales[0] = (__locale_data *)&PTR_LAB_00261698_1_00321324;
    }
    else if (param_1 ==
             (id *)&money_get<char,std::istreambuf_iterator<char,std::char_traits<char>>>::id) {
      this_00 = operator_new(0xc);
      this_00->__locales[1] = (__locale_data *)0x0;
      this_00->__locales[2] = (__locale_data *)this;
      this_00->__locales[0] = (__locale_data *)&PTR__money_get_0032645c;
      pfVar4 = this + 4;
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(pfVar4);
        bVar1 = (bool)hasExclusiveAccess(pfVar4);
      } while (!bVar1);
      *(int *)pfVar4 = *(int *)pfVar4 + 1;
      DataMemoryBarrier(0x1b);
      this_00->__locales[0] = (__locale_data *)&PTR_LAB_002614e8_1_00321374;
    }
    else if (param_1 ==
             (id *)&money_put<char,std::ostreambuf_iterator<char,std::char_traits<char>>>::id) {
      this_00 = operator_new(0xc);
      this_00->__locales[1] = (__locale_data *)0x0;
      this_00->__locales[2] = (__locale_data *)this;
      this_00->__locales[0] = (__locale_data *)&PTR__money_put_00326474;
      pfVar4 = this + 4;
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(pfVar4);
        bVar1 = (bool)hasExclusiveAccess(pfVar4);
      } while (!bVar1);
      *(int *)pfVar4 = *(int *)pfVar4 + 1;
      DataMemoryBarrier(0x1b);
      this_00->__locales[0] = (__locale_data *)&PTR_LAB_002615c0_1_003213a4;
    }
    else if (param_1 == (id *)&moneypunct<char,true>::id) {
      p_Var3 = operator_new(0x44);
      *(undefined4 *)(p_Var3 + 4) = 0;
      *(undefined4 *)(p_Var3 + 8) = 0;
      *(undefined4 *)(p_Var3 + 0xc) = 0;
      p_Var3[0x10] = (__locale_data)0x0;
      p_Var3[0x11] = (__locale_data)0x0;
      *(undefined ***)p_Var3 = &PTR____moneypunct_cache_00326530;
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
      this_00->__locales[0] = (__locale_data *)&PTR__moneypunct_00326318;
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
      this_00->__locales[0] = (__locale_data *)&PTR_LAB_00261cdc_1_00327530;
      __facet_shims::__moneypunct_fill_cache<char,true>(0,this,p_Var3);
    }
    else if (param_1 == (id *)&moneypunct<char,false>::id) {
      p_Var3 = operator_new(0x44);
      *(undefined4 *)(p_Var3 + 4) = 0;
      *(undefined4 *)(p_Var3 + 8) = 0;
      *(undefined4 *)(p_Var3 + 0xc) = 0;
      p_Var3[0x10] = (__locale_data)0x0;
      p_Var3[0x11] = (__locale_data)0x0;
      *(undefined ***)p_Var3 = &PTR____moneypunct_cache_00326520;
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
      this_00->__locales[0] = (__locale_data *)&PTR__moneypunct_0032634c;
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
      this_00->__locales[0] = (__locale_data *)&PTR_LAB_00261c64_1_003274fc;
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
      this_00->__locales[0] = (__locale_data *)&PTR_LAB_00261414_1_003212ec;
    }
    else if (param_1 == (id *)&numpunct<wchar_t>::id) {
      p_Var3 = operator_new(0x128);
      *(undefined4 *)(p_Var3 + 4) = 0;
      *(undefined4 *)(p_Var3 + 8) = 0;
      *(undefined4 *)(p_Var3 + 0xc) = 0;
      p_Var3[0x10] = (__locale_data)0x0;
      *(undefined4 *)(p_Var3 + 0x14) = 0;
      *(undefined4 *)(p_Var3 + 0x18) = 0;
      *(undefined ***)p_Var3 = &PTR____numpunct_cache_003281c8;
      *(undefined4 *)(p_Var3 + 0x1c) = 0;
      *(undefined4 *)(p_Var3 + 0x20) = 0;
      *(undefined4 *)(p_Var3 + 0x24) = 0;
      *(undefined4 *)(p_Var3 + 0x28) = 0;
      p_Var3[0x124] = (__locale_data)0x0;
      this_00 = operator_new(0x14);
      this_00->__locales[1] = (__locale_data *)0x0;
      this_00->__locales[2] = p_Var3;
      this_00->__locales[0] = (__locale_data *)&PTR__numpunct_00327ecc;
      numpunct<wchar_t>::_M_initialize_numpunct((numpunct<wchar_t> *)this_00,(__locale_struct *)0x0)
      ;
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
      this_00->__locales[0] = (__locale_data *)&PTR_LAB_00261704_1_003274d8;
      __facet_shims::__numpunct_fill_cache<wchar_t>(0,this,p_Var3);
    }
    else if (param_1 == (id *)&collate<wchar_t>::id) {
      this_00 = operator_new(0x10);
      this_00->__locales[1] = (__locale_data *)0x0;
      this_00->__locales[0] = (__locale_data *)&PTR__collate_00327e54;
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
      this_00->__locales[0] = (__locale_data *)&PTR_LAB_002618c4_1_00327498;
    }
    else if (param_1 ==
             (id *)&time_get<wchar_t,std::istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>::
                    id) {
      this_00 = operator_new(0xc);
      this_00->__locales[1] = (__locale_data *)0x0;
      this_00->__locales[2] = (__locale_data *)this;
      this_00->__locales[0] = (__locale_data *)&PTR__time_get_0032813c;
      pfVar4 = this + 4;
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(pfVar4);
        bVar1 = (bool)hasExclusiveAccess(pfVar4);
      } while (!bVar1);
      *(int *)pfVar4 = *(int *)pfVar4 + 1;
      DataMemoryBarrier(0x1b);
      this_00->__locales[0] = (__locale_data *)&PTR_LAB_0026162c_1_0032134c;
    }
    else if (param_1 ==
             (id *)&money_get<wchar_t,std::istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>::
                    id) {
      this_00 = operator_new(0xc);
      this_00->__locales[1] = (__locale_data *)0x0;
      this_00->__locales[2] = (__locale_data *)this;
      this_00->__locales[0] = (__locale_data *)&PTR__money_get_003280e4;
      pfVar4 = this + 4;
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(pfVar4);
        bVar1 = (bool)hasExclusiveAccess(pfVar4);
      } while (!bVar1);
      *(int *)pfVar4 = *(int *)pfVar4 + 1;
      DataMemoryBarrier(0x1b);
      this_00->__locales[0] = (__locale_data *)&PTR_LAB_00261554_1_0032138c;
    }
    else if (param_1 ==
             (id *)&money_put<wchar_t,std::ostreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>::
                    id) {
      this_00 = operator_new(0xc);
      this_00->__locales[1] = (__locale_data *)0x0;
      this_00->__locales[2] = (__locale_data *)this;
      this_00->__locales[0] = (__locale_data *)&PTR__money_put_003280fc;
      pfVar4 = this + 4;
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(pfVar4);
        bVar1 = (bool)hasExclusiveAccess(pfVar4);
      } while (!bVar1);
      *(int *)pfVar4 = *(int *)pfVar4 + 1;
      DataMemoryBarrier(0x1b);
      this_00->__locales[0] = (__locale_data *)&PTR_LAB_0026147c_1_003213bc;
    }
    else if (param_1 == (id *)&moneypunct<wchar_t,true>::id) {
      p_Var3 = operator_new(0x70);
      *(undefined4 *)(p_Var3 + 4) = 0;
      *(undefined4 *)(p_Var3 + 8) = 0;
      *(undefined4 *)(p_Var3 + 0xc) = 0;
      p_Var3[0x10] = (__locale_data)0x0;
      *(undefined4 *)(p_Var3 + 0x14) = 0;
      *(undefined4 *)(p_Var3 + 0x18) = 0;
      *(undefined ***)p_Var3 = &PTR____moneypunct_cache_003281b8;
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
      this_00->__locales[0] = (__locale_data *)&PTR__moneypunct_00327fa0;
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
      this_00->__locales[0] = (__locale_data *)&PTR_LAB_00261dcc_1_00327598;
      __facet_shims::__moneypunct_fill_cache<wchar_t,true>(0,this,p_Var3);
    }
    else if (param_1 == (id *)&moneypunct<wchar_t,false>::id) {
      p_Var3 = operator_new(0x70);
      *(undefined4 *)(p_Var3 + 4) = 0;
      *(undefined4 *)(p_Var3 + 8) = 0;
      *(undefined4 *)(p_Var3 + 0xc) = 0;
      p_Var3[0x10] = (__locale_data)0x0;
      *(undefined4 *)(p_Var3 + 0x14) = 0;
      *(undefined4 *)(p_Var3 + 0x18) = 0;
      *(undefined ***)p_Var3 = &PTR____moneypunct_cache_003281a8;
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
      this_00->__locales[0] = (__locale_data *)&PTR__moneypunct_00327fd4;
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
      this_00->__locales[0] = (__locale_data *)&PTR_LAB_00261d54_1_00327564;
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
      this_00->__locales[0] = (__locale_data *)&PTR_LAB_002613ac_1_00321308;
    }
  }
  else {
    this_00 = (__locale_struct *)*puVar2;
  }
  return this_00;
}
