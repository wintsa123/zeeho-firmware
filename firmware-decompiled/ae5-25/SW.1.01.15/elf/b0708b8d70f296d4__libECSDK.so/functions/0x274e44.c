// 功能：__use_cache：执行函数调用运算。
// 名称：operator()
// 地址：0x274e44
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::__use_cache<std::__moneypunct_cache<wchar_t, false> >::TEMPNAMEPLACEHOLDERVALUE(std::locale
   const&) const */

int __thiscall
std::__use_cache<std::__moneypunct_cache<wchar_t,false>>::operator()
          (__use_cache<std::__moneypunct_cache<wchar_t,false>> *this,locale *param_1)

{
  uint uVar1;
  int iVar2;
  __moneypunct_cache<wchar_t,false> *this_00;
  int iVar3;

  uVar1 = locale::id::_M_id((id *)&moneypunct<wchar_t,false>::id);
  iVar3 = *(int *)(*(int *)param_1 + 0xc);
  iVar2 = *(int *)(iVar3 + uVar1 * 4);
  if (iVar2 == 0) {
    this_00 = operator_new(0x70);
    *(undefined4 *)(this_00 + 4) = 0;
    *(undefined4 *)(this_00 + 8) = 0;
    *(undefined4 *)(this_00 + 0xc) = 0;
    this_00[0x10] = (__moneypunct_cache<wchar_t,false>)0x0;
    *(undefined4 *)(this_00 + 0x14) = 0;
    *(undefined4 *)(this_00 + 0x18) = 0;
    *(undefined ***)this_00 = &PTR____moneypunct_cache_003281a8;
    *(undefined4 *)(this_00 + 0x1c) = 0;
    *(undefined4 *)(this_00 + 0x20) = 0;
    *(undefined4 *)(this_00 + 0x24) = 0;
    *(undefined4 *)(this_00 + 0x28) = 0;
    *(undefined4 *)(this_00 + 0x2c) = 0;
    *(undefined4 *)(this_00 + 0x30) = 0;
    *(undefined4 *)(this_00 + 0x34) = 0;
    *(undefined4 *)(this_00 + 0x38) = 0;
    *(undefined4 *)(this_00 + 0x3c) = 0;
    this_00[0x6c] = (__moneypunct_cache<wchar_t,false>)0x0;
    __moneypunct_cache<wchar_t,false>::_M_cache(this_00,param_1);
    locale::_Impl::_M_install_cache(*(_Impl **)param_1,(facet *)this_00,uVar1);
    return *(int *)(iVar3 + uVar1 * 4);
  }
  return iVar2;
}
