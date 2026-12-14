// 功能：实现 _M_initialize_moneypunct：初始化、分配或创建对象并建立所需关联；调用 operator_new、__uselocale、__nl_langinfo_l、strlen、operator_new__，使用字符串 "()"，并访问全局量 PTR____moneypunct_cache_41d63ea8，根据条件分支处理。
// 名称：_M_initialize_moneypunct
// 地址：0x41cb3708
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__cxx11::moneypunct<wchar_t, false>::_M_initialize_moneypunct(__locale_struct*, char const*)
    */

void std::__cxx11::moneypunct<wchar_t,false>::_M_initialize_moneypunct
               (__locale_struct *param_1,char *param_2)

{
  char cVar1;
  char cVar2;
  char cVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  char *pcVar6;
  char *pcVar7;
  size_t sVar8;
  wchar_t *pwVar9;
  byte *pbVar10;
  byte *pbVar11;
  void *__dest;
  uint uVar12;
  __locale_data *p_Var13;
  uint uVar14;
  char *local_3c;
  char *local_38;
  char *local_34;
  mbstate_t local_30;

  if (param_1->__locales[2] == (__locale_data *)0x0) {
    p_Var13 = operator_new(0x70);
    *(undefined4 *)(p_Var13 + 4) = 0;
    *(undefined4 *)(p_Var13 + 8) = 0;
    *(undefined4 *)(p_Var13 + 0xc) = 0;
    *(undefined ***)p_Var13 = &PTR____moneypunct_cache_41d63ea8;
    p_Var13[0x10] = (__locale_data)0x0;
    *(undefined4 *)(p_Var13 + 0x14) = 0;
    *(undefined4 *)(p_Var13 + 0x18) = 0;
    *(undefined4 *)(p_Var13 + 0x1c) = 0;
    *(undefined4 *)(p_Var13 + 0x20) = 0;
    *(undefined4 *)(p_Var13 + 0x24) = 0;
    *(undefined4 *)(p_Var13 + 0x28) = 0;
    *(undefined4 *)(p_Var13 + 0x2c) = 0;
    *(undefined4 *)(p_Var13 + 0x30) = 0;
    *(undefined4 *)(p_Var13 + 0x34) = 0;
    *(undefined4 *)(p_Var13 + 0x38) = 0;
    *(undefined4 *)(p_Var13 + 0x3c) = 0;
    p_Var13[0x6c] = (__locale_data)0x0;
    param_1->__locales[2] = p_Var13;
  }
  if (param_2 == (char *)0x0) {
    p_Var13 = param_1->__locales[2];
    *(undefined4 *)(p_Var13 + 0x14) = 0x2e;
    *(char **)(p_Var13 + 8) = "";
    *(undefined **)(p_Var13 + 0x1c) = &DAT_41d3c6d8;
    *(undefined **)(p_Var13 + 0x24) = &DAT_41d3c6d8;
    *(undefined **)(p_Var13 + 0x2c) = &DAT_41d3c6d8;
    *(undefined4 *)(p_Var13 + 0xc) = 0;
    p_Var13[0x10] = (__locale_data)0x0;
    *(undefined4 *)(p_Var13 + 0x20) = 0;
    *(undefined4 *)(p_Var13 + 0x28) = 0;
    *(undefined4 *)(p_Var13 + 0x18) = 0x2c;
    *(undefined4 *)(p_Var13 + 0x30) = 0;
    *(undefined4 *)(p_Var13 + 0x34) = 0;
    *(undefined4 *)(p_Var13 + 0x38) = 0x4000302;
    *(undefined4 *)(param_1->__locales[2] + 0x3c) = 0x4000302;
    p_Var13 = param_1->__locales[2] + 0x3c;
    pbVar11 = (byte *)(money_base::_S_atoms + -1);
    pbVar10 = (byte *)(money_base::_S_atoms + 10);
    do {
      pbVar11 = pbVar11 + 1;
      p_Var13 = p_Var13 + 4;
      *(uint *)p_Var13 = (uint)*pbVar11;
    } while (pbVar10 != pbVar11);
    return;
  }
  uVar4 = __uselocale(param_2);
  uVar5 = __nl_langinfo_l(0x4002b,param_2);
  *(undefined4 *)(param_1->__locales[2] + 0x14) = uVar5;
  uVar5 = __nl_langinfo_l(0x4002c,param_2);
  p_Var13 = param_1->__locales[2];
  *(undefined4 *)(p_Var13 + 0x18) = uVar5;
  if (*(int *)(p_Var13 + 0x14) == 0) {
    *(undefined4 *)(p_Var13 + 0x34) = 0;
    *(undefined4 *)(p_Var13 + 0x14) = 0x2e;
  }
  else {
    pbVar11 = (byte *)__nl_langinfo_l(0x40008,param_2);
    *(uint *)(param_1->__locales[2] + 0x34) = (uint)*pbVar11;
  }
  pcVar6 = (char *)__nl_langinfo_l(0x40004,param_2);
  local_3c = (char *)__nl_langinfo_l(0x40005,param_2);
  local_38 = (char *)__nl_langinfo_l(0x40006,param_2);
  local_34 = (char *)__nl_langinfo_l(0x40001,param_2);
  pcVar7 = (char *)__nl_langinfo_l(0x4000e,param_2);
  p_Var13 = param_1->__locales[2];
  cVar1 = *pcVar7;
  if (*(int *)(p_Var13 + 0x18) == 0) {
    *(undefined4 *)(p_Var13 + 0xc) = 0;
    p_Var13[0x10] = (__locale_data)0x0;
    *(char **)(p_Var13 + 8) = "";
    *(undefined4 *)(p_Var13 + 0x18) = 0x2c;
    sVar8 = strlen(local_3c);
  }
  else {
    sVar8 = strlen(pcVar6);
    if (sVar8 == 0) {
      p_Var13[0x10] = (__locale_data)0x0;
      *(char **)(p_Var13 + 8) = "";
    }
    else {
      __dest = operator_new__(sVar8 + 1);
      memcpy(__dest,pcVar6,sVar8 + 1);
      p_Var13 = param_1->__locales[2];
      *(void **)(p_Var13 + 8) = __dest;
    }
    *(size_t *)(p_Var13 + 0xc) = sVar8;
    sVar8 = strlen(local_3c);
  }
  if (sVar8 == 0) {
    *(undefined **)(p_Var13 + 0x24) = &DAT_41d3c6d8;
    pwVar9 = L"";
  }
  else {
    uVar14 = sVar8 + 1;
    if (uVar14 < 0x1fffffff) {
      uVar12 = uVar14 * 4;
    }
    else {
      uVar12 = 0xffffffff;
    }
    local_30.__count = 0;
    local_30.__value.__wch = 0;
    pwVar9 = operator_new__(uVar12);
    mbsrtowcs(pwVar9,&local_3c,uVar14,&local_30);
    p_Var13 = param_1->__locales[2];
    *(wchar_t **)(p_Var13 + 0x24) = pwVar9;
  }
  sVar8 = wcslen(pwVar9);
  *(size_t *)(p_Var13 + 0x28) = sVar8;
  if (cVar1 == '\0') {
    pwVar9 = L"()";
    *(undefined **)(p_Var13 + 0x2c) = &DAT_41d3c6d0;
  }
  else {
    sVar8 = strlen(local_38);
    if (sVar8 == 0) {
      *(undefined **)(p_Var13 + 0x2c) = &DAT_41d3c6d8;
      pwVar9 = L"";
    }
    else {
      uVar14 = sVar8 + 1;
      if (uVar14 < 0x1fffffff) {
        uVar12 = uVar14 * 4;
      }
      else {
        uVar12 = 0xffffffff;
      }
      local_30.__count = 0;
      local_30.__value.__wch = 0;
      pwVar9 = operator_new__(uVar12);
      mbsrtowcs(pwVar9,&local_38,uVar14,&local_30);
      p_Var13 = param_1->__locales[2];
      *(wchar_t **)(p_Var13 + 0x2c) = pwVar9;
    }
  }
  sVar8 = wcslen(pwVar9);
  *(size_t *)(p_Var13 + 0x30) = sVar8;
  sVar8 = strlen(local_34);
  if (sVar8 == 0) {
    *(undefined **)(p_Var13 + 0x1c) = &DAT_41d3c6d8;
    pwVar9 = L"";
  }
  else {
    uVar14 = sVar8 + 1;
    if (uVar14 < 0x1fffffff) {
      uVar12 = uVar14 * 4;
    }
    else {
      uVar12 = 0xffffffff;
    }
    local_30.__count = 0;
    local_30.__value.__wch = 0;
    pwVar9 = operator_new__(uVar12);
    mbsrtowcs(pwVar9,&local_34,uVar14,&local_30);
    p_Var13 = param_1->__locales[2];
    *(wchar_t **)(p_Var13 + 0x1c) = pwVar9;
  }
  sVar8 = wcslen(pwVar9);
  *(size_t *)(p_Var13 + 0x20) = sVar8;
  pcVar6 = (char *)__nl_langinfo_l(0x40009,param_2);
  cVar2 = *pcVar6;
  pcVar6 = (char *)__nl_langinfo_l(0x4000a,param_2);
  cVar3 = *pcVar6;
  pcVar6 = (char *)__nl_langinfo_l(0x4000d,param_2);
  p_Var13 = param_1->__locales[2];
  uVar5 = money_base::_S_construct_pattern(cVar2,cVar3,*pcVar6);
  *(undefined4 *)(p_Var13 + 0x38) = uVar5;
  pcVar6 = (char *)__nl_langinfo_l(0x4000b,param_2);
  cVar2 = *pcVar6;
  pcVar6 = (char *)__nl_langinfo_l(0x4000c,param_2);
  p_Var13 = param_1->__locales[2];
  uVar5 = money_base::_S_construct_pattern(cVar2,*pcVar6,cVar1);
  *(undefined4 *)(p_Var13 + 0x3c) = uVar5;
  __uselocale(uVar4);
  return;
}
