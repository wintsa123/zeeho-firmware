// 功能：__use_cache：执行函数调用运算。
// 名称：operator()
// 地址：0x41cf6774
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__use_cache<std::__numpunct_cache<char> >::TEMPNAMEPLACEHOLDERVALUE(std::locale const&)
   const */

int __thiscall
std::__use_cache<std::__numpunct_cache<char>>::operator()
          (__use_cache<std::__numpunct_cache<char>> *this,locale *param_1)

{
  uint uVar1;
  int iVar2;
  __numpunct_cache<char> *this_00;
  int iVar3;

  uVar1 = locale::id::_M_id((id *)&numpunct<char>::id);
  iVar3 = *(int *)(*(int *)param_1 + 0xc);
  iVar2 = *(int *)(iVar3 + uVar1 * 4);
  if (iVar2 == 0) {
    this_00 = operator_new(0x68);
    *(undefined4 *)(this_00 + 4) = 0;
    *(undefined4 *)(this_00 + 8) = 0;
    *(undefined4 *)(this_00 + 0xc) = 0;
    *(undefined ***)this_00 = &PTR____numpunct_cache_41d63ed0;
    this_00[0x10] = (__numpunct_cache<char>)0x0;
    *(undefined4 *)(this_00 + 0x14) = 0;
    *(undefined4 *)(this_00 + 0x18) = 0;
    *(undefined4 *)(this_00 + 0x1c) = 0;
    *(undefined4 *)(this_00 + 0x20) = 0;
    *(undefined2 *)(this_00 + 0x24) = 0;
    this_00[100] = (__numpunct_cache<char>)0x0;
    __numpunct_cache<char>::_M_cache(this_00,param_1);
    locale::_Impl::_M_install_cache(*(_Impl **)param_1,(facet *)this_00,uVar1);
    return *(int *)(iVar3 + uVar1 * 4);
  }
  return iVar2;
}
