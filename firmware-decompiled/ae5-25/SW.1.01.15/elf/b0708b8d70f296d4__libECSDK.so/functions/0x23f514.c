// 功能：实现 _M_cache：处理相关业务逻辑；调用 use_facet<std::numpunct<char>>、std::string::string、operator_new__、std::string::copy、use_facet<std::ctype<char>>，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：_M_cache
// 地址：0x23f514
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::__numpunct_cache<char>::_M_cache(std::locale const&) */

void __thiscall std::__numpunct_cache<char>::_M_cache(__numpunct_cache<char> *this,locale *param_1)

{
  __numpunct_cache<char> _Var1;
  numpunct *pnVar2;
  uint uVar3;
  char *pcVar4;
  char *pcVar5;
  char *pcVar6;
  ctype *this_00;
  allocator aaStack_3c [4];
  allocator aaStack_38 [4];
  int local_34;
  int local_30;
  int local_2c [2];

  pnVar2 = use_facet<std::numpunct<char>>(param_1);
  if (*(code **)(*(int *)pnVar2 + 0x10) == numpunct<char>::do_grouping) {
    std::string::string((string *)&local_34,*(char **)(*(int *)(pnVar2 + 8) + 8),
                        (allocator *)local_2c);
  }
  else {
    (**(code **)(*(int *)pnVar2 + 0x10))(&local_34,pnVar2);
  }
  uVar3 = *(uint *)(local_34 + -0xc);
  *(uint *)(this + 0xc) = uVar3;
  pcVar4 = operator_new__(uVar3);
  std::string::copy((string *)&local_34,pcVar4,*(uint *)(this + 0xc),0);
  _Var1 = (__numpunct_cache<char>)0x0;
  if (*(int *)(this + 0xc) != 0) {
    if (*pcVar4 < '\x01') {
      _Var1 = (__numpunct_cache<char>)0x0;
    }
    else {
      _Var1 = (__numpunct_cache<char>)0x1;
    }
  }
  this[0x10] = _Var1;
  if (*(code **)(*(int *)pnVar2 + 0x14) == numpunct<char>::do_truename) {
    std::string::string((string *)&local_30,*(char **)(*(int *)(pnVar2 + 8) + 0x14),aaStack_3c);
  }
  else {
    (**(code **)(*(int *)pnVar2 + 0x14))(&local_30,pnVar2);
  }
  uVar3 = *(uint *)(local_30 + -0xc);
  *(uint *)(this + 0x18) = uVar3;
  pcVar5 = operator_new__(uVar3);
  std::string::copy((string *)&local_30,pcVar5,*(uint *)(this + 0x18),0);
  if (*(code **)(*(int *)pnVar2 + 0x18) == numpunct<char>::do_falsename) {
    std::string::string((string *)local_2c,*(char **)(*(int *)(pnVar2 + 8) + 0x1c),aaStack_38);
  }
  else {
    (**(code **)(*(int *)pnVar2 + 0x18))(local_2c,pnVar2);
  }
  uVar3 = *(uint *)(local_2c[0] + -0xc);
  *(uint *)(this + 0x20) = uVar3;
  pcVar6 = operator_new__(uVar3);
  std::string::copy((string *)local_2c,pcVar6,*(uint *)(this + 0x20),0);
  if (*(code **)(*(int *)pnVar2 + 8) == numpunct<char>::do_decimal_point) {
    _Var1 = *(__numpunct_cache<char> *)(*(int *)(pnVar2 + 8) + 0x24);
  }
  else {
    _Var1 = (__numpunct_cache<char>)(**(code **)(*(int *)pnVar2 + 8))(pnVar2);
  }
  this[0x24] = _Var1;
  if (*(code **)(*(int *)pnVar2 + 0xc) == numpunct<char>::do_thousands_sep) {
    _Var1 = *(__numpunct_cache<char> *)(*(int *)(pnVar2 + 8) + 0x25);
  }
  else {
    _Var1 = (__numpunct_cache<char>)(**(code **)(*(int *)pnVar2 + 0xc))(pnVar2);
  }
  this[0x25] = _Var1;
  this_00 = use_facet<std::ctype<char>>(param_1);
  ctype<char>::widen((ctype<char> *)this_00,__num_base::_S_atoms_out,__num_base::_S_atoms_out + 0x24
                     ,(char *)(this + 0x26));
  ctype<char>::widen((ctype<char> *)this_00,__num_base::_S_atoms_in,__num_base::_S_atoms_in + 0x1a,
                     (char *)(this + 0x4a));
  *(char **)(this + 8) = pcVar4;
  *(char **)(this + 0x14) = pcVar5;
  *(char **)(this + 0x1c) = pcVar6;
  this[100] = (__numpunct_cache<char>)0x1;
  if ((undefined1 *)(local_2c[0] + -0xc) != std::string::_Rep::_S_empty_rep_storage) {
    FUN_0023d44c((undefined1 *)(local_2c[0] + -0xc),aaStack_38);
  }
  if ((undefined1 *)(local_30 + -0xc) != std::string::_Rep::_S_empty_rep_storage) {
    FUN_0023d44c((undefined1 *)(local_30 + -0xc),aaStack_38);
  }
  if ((undefined1 *)(local_34 + -0xc) == std::string::_Rep::_S_empty_rep_storage) {
    return;
  }
  FUN_0023d44c((undefined1 *)(local_34 + -0xc),aaStack_38);
  return;
}
