// 功能：实现 _M_sso_shim：处理相关业务逻辑；调用 block、std::locale::facet::_M_sso_shim、__dynamic_cast、operator_new、_M_initialize_numpunct，使用字符串 "cannot create shim for unknown locale::facet"，并访问全局量 PTR____numpunct_cache_00326540，根据条件分支处理。
// 名称：_M_sso_shim
// 地址：0x25fdf8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0026058a) */
/* WARNING: Removing unreachable block (ram,0x0026057a) */
/* WARNING: Removing unreachable block (ram,0x0026056a) */
/* WARNING: Removing unreachable block (ram,0x00260434) */
/* WARNING: Removing unreachable block (ram,0x002603a0) */
/* WARNING: Removing unreachable block (ram,0x002602bc) */
/* WARNING: Removing unreachable block (ram,0x002601ce) */
/* WARNING: Removing unreachable block (ram,0x00260124) */
/* WARNING: Removing unreachable block (ram,0x00260278) */
/* WARNING: Removing unreachable block (ram,0x0026034e) */
/* WARNING: Removing unreachable block (ram,0x002603a8) */
/* WARNING: Removing unreachable block (ram,0x0026043c) */
/* WARNING: Removing unreachable block (ram,0x00260572) */
/* WARNING: Removing unreachable block (ram,0x00260582) */
/* WARNING: Removing unreachable block (ram,0x00260356) */
/* WARNING: Removing unreachable block (ram,0x0025fff8) */
/* std::locale::facet::_M_sso_shim(std::locale::id const*) const */

__locale_struct * __thiscall std::locale::facet::_M_sso_shim(facet *this,id *param_1)

{
  bool bVar1;
  undefined4 *puVar2;
  __locale_data *p_Var3;
  __locale_struct *this_00;
  facet *pfVar4;

  puVar2 = (undefined4 *)__dynamic_cast(this,&typeinfo,&__shim::typeinfo,0xfffffffe);
  if (puVar2 == (undefined4 *)0x0) {
    if (param_1 == (id *)&__cxx11::numpunct<char>::id) {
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
      this_00->__locales[0] = (__locale_data *)&PTR__numpunct_00326bdc;
      __cxx11::numpunct<char>::_M_initialize_numpunct(this_00);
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
      this_00->__locales[0] = (__locale_data *)&PTR_LAB_0025e5e8_1_0032710c;
      __facet_shims::__numpunct_fill_cache<char>(0,this,p_Var3);
    }
    else if (param_1 == (id *)&__cxx11::collate<char>::id) {
      this_00 = operator_new(0x10);
      this_00->__locales[1] = (__locale_data *)0x0;
      this_00->__locales[0] = (__locale_data *)&PTR__collate_00326ba4;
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
      this_00->__locales[0] = (__locale_data *)&PTR_LAB_0025ea68_1_003270d4;
    }
    else if (param_1 ==
             (id *)&__cxx11::time_get<char,std::istreambuf_iterator<char,std::char_traits<char>>>::
                    id) {
      this_00 = operator_new(0xc);
      this_00->__locales[1] = (__locale_data *)0x0;
      this_00->__locales[2] = (__locale_data *)this;
      this_00->__locales[0] = (__locale_data *)&PTR__time_get_00326d40;
      pfVar4 = this + 4;
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(pfVar4);
        bVar1 = (bool)hasExclusiveAccess(pfVar4);
      } while (!bVar1);
      *(int *)pfVar4 = *(int *)pfVar4 + 1;
      DataMemoryBarrier(0x1b);
      this_00->__locales[0] = (__locale_data *)&PTR_LAB_0025e3cc_1_00327154;
    }
    else if (param_1 ==
             (id *)&__cxx11::money_get<char,std::istreambuf_iterator<char,std::char_traits<char>>>::
                    id) {
      this_00 = operator_new(0xc);
      this_00->__locales[1] = (__locale_data *)0x0;
      this_00->__locales[2] = (__locale_data *)this;
      this_00->__locales[0] = (__locale_data *)&PTR__money_get_00326d10;
      pfVar4 = this + 4;
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(pfVar4);
        bVar1 = (bool)hasExclusiveAccess(pfVar4);
      } while (!bVar1);
      *(int *)pfVar4 = *(int *)pfVar4 + 1;
      DataMemoryBarrier(0x1b);
      this_00->__locales[0] = (__locale_data *)&PTR_LAB_0025e360_1_0032128c;
    }
    else if (param_1 ==
             (id *)&__cxx11::money_put<char,std::ostreambuf_iterator<char,std::char_traits<char>>>::
                    id) {
      this_00 = operator_new(0xc);
      this_00->__locales[1] = (__locale_data *)0x0;
      this_00->__locales[2] = (__locale_data *)this;
      this_00->__locales[0] = (__locale_data *)&PTR__money_put_00326d28;
      pfVar4 = this + 4;
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(pfVar4);
        bVar1 = (bool)hasExclusiveAccess(pfVar4);
      } while (!bVar1);
      *(int *)pfVar4 = *(int *)pfVar4 + 1;
      DataMemoryBarrier(0x1b);
      this_00->__locales[0] = (__locale_data *)&PTR_LAB_0025e2f4_1_003212bc;
    }
    else if (param_1 == (id *)&__cxx11::moneypunct<char,true>::id) {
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
      this_00->__locales[0] = (__locale_data *)&PTR__moneypunct_00326c24;
      __cxx11::moneypunct<char,true>::_M_initialize_moneypunct(this_00,(char *)0x0);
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
      this_00->__locales[0] = (__locale_data *)&PTR_LAB_0025eadc_1_003271e0;
      __facet_shims::__moneypunct_fill_cache<char,true>(0,this,p_Var3);
    }
    else if (param_1 == (id *)&__cxx11::moneypunct<char,false>::id) {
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
      this_00->__locales[0] = (__locale_data *)&PTR__moneypunct_00326c58;
      __cxx11::moneypunct<char,false>::_M_initialize_moneypunct(this_00,(char *)0x0);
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
      this_00->__locales[0] = (__locale_data *)&PTR_LAB_0025eb54_1_003271ac;
      __facet_shims::__moneypunct_fill_cache<char,false>(0,this,p_Var3);
    }
    else if (param_1 == (id *)&__cxx11::messages<char>::id) {
      this_00 = operator_new(0x14);
      __cxx11::messages<char>::messages((messages<char> *)this_00,0);
      this_00->__locales[4] = (__locale_data *)this;
      pfVar4 = this + 4;
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(pfVar4);
        bVar1 = (bool)hasExclusiveAccess(pfVar4);
      } while (!bVar1);
      *(int *)pfVar4 = *(int *)pfVar4 + 1;
      DataMemoryBarrier(0x1b);
      this_00->__locales[0] = (__locale_data *)&PTR_LAB_0025e224_1_00321254;
    }
    else if (param_1 == (id *)&__cxx11::numpunct<wchar_t>::id) {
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
      this_00->__locales[0] = (__locale_data *)&PTR__numpunct_00326778;
      __cxx11::numpunct<wchar_t>::_M_initialize_numpunct
                ((numpunct<wchar_t> *)this_00,(__locale_struct *)0x0);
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
      this_00->__locales[0] = (__locale_data *)&PTR_LAB_0025e57c_1_00327130;
      __facet_shims::__numpunct_fill_cache<wchar_t>(0,this,p_Var3);
    }
    else if (param_1 == (id *)&__cxx11::collate<wchar_t>::id) {
      this_00 = operator_new(0x10);
      this_00->__locales[1] = (__locale_data *)0x0;
      this_00->__locales[0] = (__locale_data *)&PTR__collate_00326740;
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
      this_00->__locales[0] = (__locale_data *)&PTR_LAB_0025e73c_1_003270f0;
    }
    else if (param_1 ==
             (id *)&__cxx11::
                    time_get<wchar_t,std::istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>::
                    id) {
      this_00 = operator_new(0xc);
      this_00->__locales[1] = (__locale_data *)0x0;
      this_00->__locales[2] = (__locale_data *)this;
      this_00->__locales[0] = (__locale_data *)&PTR__time_get_003268dc;
      pfVar4 = this + 4;
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(pfVar4);
        bVar1 = (bool)hasExclusiveAccess(pfVar4);
      } while (!bVar1);
      *(int *)pfVar4 = *(int *)pfVar4 + 1;
      DataMemoryBarrier(0x1b);
      this_00->__locales[0] = (__locale_data *)&PTR_LAB_0025e438_1_00327180;
    }
    else if (param_1 ==
             (id *)&__cxx11::
                    money_get<wchar_t,std::istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>::
                    id) {
      this_00 = operator_new(0xc);
      this_00->__locales[1] = (__locale_data *)0x0;
      this_00->__locales[2] = (__locale_data *)this;
      this_00->__locales[0] = (__locale_data *)&PTR__money_get_003268ac;
      pfVar4 = this + 4;
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(pfVar4);
        bVar1 = (bool)hasExclusiveAccess(pfVar4);
      } while (!bVar1);
      *(int *)pfVar4 = *(int *)pfVar4 + 1;
      DataMemoryBarrier(0x1b);
      this_00->__locales[0] = (__locale_data *)&PTR_LAB_0025e510_1_003212a4;
    }
    else if (param_1 ==
             (id *)&__cxx11::
                    money_put<wchar_t,std::ostreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>::
                    id) {
      this_00 = operator_new(0xc);
      this_00->__locales[1] = (__locale_data *)0x0;
      this_00->__locales[2] = (__locale_data *)this;
      this_00->__locales[0] = (__locale_data *)&PTR__money_put_003268c4;
      pfVar4 = this + 4;
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(pfVar4);
        bVar1 = (bool)hasExclusiveAccess(pfVar4);
      } while (!bVar1);
      *(int *)pfVar4 = *(int *)pfVar4 + 1;
      DataMemoryBarrier(0x1b);
      this_00->__locales[0] = (__locale_data *)&PTR_LAB_0025e4a4_1_003212d4;
    }
    else if (param_1 == (id *)&__cxx11::moneypunct<wchar_t,true>::id) {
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
      this_00->__locales[0] = (__locale_data *)&PTR__moneypunct_003267c0;
      __cxx11::moneypunct<wchar_t,true>::_M_initialize_moneypunct(this_00,(char *)0x0);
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
      this_00->__locales[0] = (__locale_data *)&PTR_LAB_0025ec44_1_00327248;
      __facet_shims::__moneypunct_fill_cache<wchar_t,true>(0,this,p_Var3);
    }
    else if (param_1 == (id *)&__cxx11::moneypunct<wchar_t,false>::id) {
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
      this_00->__locales[0] = (__locale_data *)&PTR__moneypunct_003267f4;
      __cxx11::moneypunct<wchar_t,false>::_M_initialize_moneypunct(this_00,(char *)0x0);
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
      this_00->__locales[0] = (__locale_data *)&PTR_LAB_0025ebcc_1_00327214;
      __facet_shims::__moneypunct_fill_cache<wchar_t,false>(0,this,p_Var3);
    }
    else {
      if (param_1 != (id *)&__cxx11::messages<wchar_t>::id) {
                    /* WARNING: Subroutine does not return */
        __throw_logic_error("cannot create shim for unknown locale::facet");
      }
      this_00 = operator_new(0x14);
      __cxx11::messages<wchar_t>::messages((messages<wchar_t> *)this_00,0);
      this_00->__locales[4] = (__locale_data *)this;
      pfVar4 = this + 4;
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(pfVar4);
        bVar1 = (bool)hasExclusiveAccess(pfVar4);
      } while (!bVar1);
      *(int *)pfVar4 = *(int *)pfVar4 + 1;
      DataMemoryBarrier(0x1b);
      this_00->__locales[0] = (__locale_data *)&PTR_LAB_0025e28c_1_00321270;
    }
  }
  else {
    this_00 = (__locale_struct *)*puVar2;
  }
  return this_00;
}
