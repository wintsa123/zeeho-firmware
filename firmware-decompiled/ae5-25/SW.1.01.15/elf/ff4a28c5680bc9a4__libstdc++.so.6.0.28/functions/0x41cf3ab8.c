// 功能：实现 _M_cache：处理相关业务逻辑；调用 use_facet<std::moneypunct<char,false>>、std::string::string、operator_new__、std::string::copy、use_facet<std::ctype<char>>，操作全局量 LAB_41cf3c76，根据条件分支处理，读写参数对象字段。
// 名称：_M_cache
// 地址：0x41cf3ab8
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__moneypunct_cache<char, false>::_M_cache(std::locale const&) */

void __thiscall
std::__moneypunct_cache<char,false>::_M_cache(__moneypunct_cache<char,false> *this,locale *param_1)

{
  undefined4 *puVar1;
  __moneypunct_cache<char,false> _Var2;
  moneypunct *pmVar3;
  undefined4 uVar4;
  uint uVar5;
  char *pcVar6;
  char *pcVar7;
  char *pcVar8;
  char *pcVar9;
  ctype *this_00;
  int iVar10;
  code *pcVar11;
  int local_4c;
  int local_48;
  int local_44;
  int local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c [2];

  pmVar3 = use_facet<std::moneypunct<char,false>>(param_1);
  if (*(code **)(*(int *)pmVar3 + 8) == moneypunct<char,false>::do_decimal_point) {
    _Var2 = *(__moneypunct_cache<char,false> *)(*(int *)(pmVar3 + 8) + 0x11);
  }
  else {
    _Var2 = (__moneypunct_cache<char,false>)(**(code **)(*(int *)pmVar3 + 8))();
  }
  this[0x11] = _Var2;
  if (*(code **)(*(int *)pmVar3 + 0xc) == moneypunct<char,false>::do_thousands_sep) {
    _Var2 = *(__moneypunct_cache<char,false> *)(*(int *)(pmVar3 + 8) + 0x12);
  }
  else {
    _Var2 = (__moneypunct_cache<char,false>)(**(code **)(*(int *)pmVar3 + 0xc))(pmVar3);
  }
  this[0x12] = _Var2;
  iVar10 = *(int *)pmVar3;
  if (*(code **)(iVar10 + 0x20) == moneypunct<char,false>::do_frac_digits) {
    uVar4 = *(undefined4 *)(*(int *)(pmVar3 + 8) + 0x2c);
  }
  else {
    uVar4 = (**(code **)(iVar10 + 0x20))(pmVar3);
    iVar10 = *(int *)pmVar3;
  }
  pcVar11 = *(code **)(iVar10 + 0x10);
  *(undefined4 *)(this + 0x2c) = uVar4;
  if (pcVar11 == moneypunct<char,false>::do_grouping) {
    std::string::string((string *)&local_4c,*(char **)(*(int *)(pmVar3 + 8) + 8),
                        (allocator *)local_2c);
  }
  else {
    (*pcVar11)(&local_4c,pmVar3);
  }
  uVar5 = *(uint *)(local_4c + -0xc);
  *(uint *)(this + 0xc) = uVar5;
  pcVar6 = operator_new__(uVar5);
  std::string::copy((string *)&local_4c,pcVar6,*(uint *)(this + 0xc),0);
  _Var2 = (__moneypunct_cache<char,false>)0x0;
  if (*(int *)(this + 0xc) != 0) {
    if (*pcVar6 < '\x01') {
      _Var2 = (__moneypunct_cache<char,false>)0x0;
    }
    else {
      _Var2 = (__moneypunct_cache<char,false>)0x1;
    }
  }
  iVar10 = *(int *)pmVar3;
  this[0x10] = _Var2;
  if (*(code **)(iVar10 + 0x14) == moneypunct<char,false>::do_curr_symbol) {
    std::string::string((string *)&local_48,*(char **)(*(int *)(pmVar3 + 8) + 0x14),
                        (allocator *)local_2c);
  }
  else {
    (**(code **)(iVar10 + 0x14))(&local_48,pmVar3);
  }
  uVar5 = *(uint *)(local_48 + -0xc);
  *(uint *)(this + 0x18) = uVar5;
  pcVar7 = operator_new__(uVar5);
  std::string::copy((string *)&local_48,pcVar7,*(uint *)(this + 0x18),0);
  if (*(code **)(*(int *)pmVar3 + 0x18) == moneypunct<char,false>::do_positive_sign) {
    std::string::string((string *)&local_44,*(char **)(*(int *)(pmVar3 + 8) + 0x1c),
                        (allocator *)local_2c);
  }
  else {
    (**(code **)(*(int *)pmVar3 + 0x18))(&local_44,pmVar3);
  }
  uVar5 = *(uint *)(local_44 + -0xc);
  *(uint *)(this + 0x20) = uVar5;
  pcVar8 = operator_new__(uVar5);
  std::string::copy((string *)&local_44,pcVar8,*(uint *)(this + 0x20),0);
  if (*(code **)(*(int *)pmVar3 + 0x1c) == moneypunct<char,false>::do_negative_sign) {
    std::string::string((string *)&local_40,*(char **)(*(int *)(pmVar3 + 8) + 0x24),
                        (allocator *)local_2c);
  }
  else {
    (**(code **)(*(int *)pmVar3 + 0x1c))(&local_40,pmVar3);
  }
  uVar5 = *(uint *)(local_40 + -0xc);
  *(uint *)(this + 0x28) = uVar5;
  pcVar9 = operator_new__(uVar5);
  std::string::copy((string *)&local_40,pcVar9,*(uint *)(this + 0x28),0);
  if (*(code **)(*(int *)pmVar3 + 0x24) == moneypunct<char,false>::do_pos_format) {
    local_3c = *(undefined4 *)(*(int *)(pmVar3 + 8) + 0x30);
    local_30 = local_3c;
  }
  else {
    local_3c = (**(code **)(*(int *)pmVar3 + 0x24))(pmVar3);
  }
  local_2c[0] = local_3c;
  *(undefined4 *)(this + 0x30) = local_3c;
  if (*(code **)(*(int *)pmVar3 + 0x28) == moneypunct<char,false>::do_neg_format) {
    local_34 = *(undefined4 *)(*(int *)(pmVar3 + 8) + 0x34);
    local_2c[0] = local_34;
  }
  else {
    local_34 = (**(code **)(*(int *)pmVar3 + 0x28))(pmVar3);
  }
  *(undefined4 *)(this + 0x34) = local_34;
  local_38 = local_34;
  this_00 = use_facet<std::ctype<char>>(param_1);
  puVar1 = money_base::_S_atoms;
  if (this_00[0x1c] != (ctype)0x1) {
    if (this_00[0x1c] == (ctype)0x0) {
      ctype<char>::_M_widen_init((ctype<char> *)this_00);
    }
    if (*(code **)(*(int *)this_00 + 0x1c) != ctype<char>::do_widen) {
      (**(code **)(*(int *)this_00 + 0x1c))(this_00,puVar1,(int)puVar1 + 0xb,this + 0x38);
      goto LAB_41cf3c76;
    }
  }
  uVar4 = puVar1[1];
  *(undefined4 *)(this + 0x38) = *puVar1;
  *(undefined4 *)(this + 0x3c) = uVar4;
  _Var2 = *(__moneypunct_cache<char,false> *)((int)puVar1 + 10);
  *(undefined2 *)(this + 0x40) = *(undefined2 *)(puVar1 + 2);
  this[0x42] = _Var2;
LAB_41cf3c76:
  *(char **)(this + 8) = pcVar6;
  *(char **)(this + 0x14) = pcVar7;
  *(char **)(this + 0x1c) = pcVar8;
  *(char **)(this + 0x24) = pcVar9;
  this[0x43] = (__moneypunct_cache<char,false>)0x1;
  if ((undefined1 *)(local_40 + -0xc) != std::string::_Rep::_S_empty_rep_storage) {
    FUN_41cf09d4((undefined1 *)(local_40 + -0xc),&local_38);
  }
  if ((undefined1 *)(local_44 + -0xc) != std::string::_Rep::_S_empty_rep_storage) {
    FUN_41cf09d4((undefined1 *)(local_44 + -0xc),&local_38);
  }
  if ((undefined1 *)(local_48 + -0xc) != std::string::_Rep::_S_empty_rep_storage) {
    FUN_41cf09d4((undefined1 *)(local_48 + -0xc),&local_38);
  }
  if ((undefined1 *)(local_4c + -0xc) == std::string::_Rep::_S_empty_rep_storage) {
    return;
  }
  FUN_41cf09d4((undefined1 *)(local_4c + -0xc),&local_38);
  return;
}
