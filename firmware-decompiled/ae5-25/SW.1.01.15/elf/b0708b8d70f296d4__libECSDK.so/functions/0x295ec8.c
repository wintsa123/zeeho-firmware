// 功能：实现 _M_initialize_moneypunct：初始化、分配或创建对象并建立所需关联；调用 operator_new、__uselocale、__nl_langinfo_l、strlen、operator_new__，操作全局量 PTR____moneypunct_cache_003281a8、DAT_002ee6ec，根据条件分支处理，包含循环遍历。
// 名称：_M_initialize_moneypunct
// 地址：0x295ec8
// 组件：libECSDK.so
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
  uint uVar9;
  int iVar10;
  byte *pbVar11;
  void *__dest;
  wchar_t *pwVar12;
  int iVar13;
  __locale_data *p_Var14;
  uint uVar15;
  char *local_3c;
  char *local_38;
  char *local_34;
  mbstate_t local_30;

  if (param_1->__locales[2] == (__locale_data *)0x0) {
    p_Var14 = operator_new(0x70);
    *(undefined4 *)(p_Var14 + 4) = 0;
    *(undefined4 *)(p_Var14 + 8) = 0;
    *(undefined4 *)(p_Var14 + 0xc) = 0;
    p_Var14[0x10] = (__locale_data)0x0;
    *(undefined4 *)(p_Var14 + 0x14) = 0;
    *(undefined4 *)(p_Var14 + 0x18) = 0;
    *(undefined ***)p_Var14 = &PTR____moneypunct_cache_003281a8;
    *(undefined4 *)(p_Var14 + 0x1c) = 0;
    *(undefined4 *)(p_Var14 + 0x20) = 0;
    *(undefined4 *)(p_Var14 + 0x24) = 0;
    *(undefined4 *)(p_Var14 + 0x28) = 0;
    *(undefined4 *)(p_Var14 + 0x2c) = 0;
    *(undefined4 *)(p_Var14 + 0x30) = 0;
    *(undefined4 *)(p_Var14 + 0x34) = 0;
    *(undefined4 *)(p_Var14 + 0x38) = 0;
    *(undefined4 *)(p_Var14 + 0x3c) = 0;
    p_Var14[0x6c] = (__locale_data)0x0;
    param_1->__locales[2] = p_Var14;
  }
  if (param_2 == (char *)0x0) {
    *(undefined4 *)(param_1->__locales[2] + 0x14) = 0x2e;
    *(undefined4 *)(param_1->__locales[2] + 0x18) = 0x2c;
    *(char **)(param_1->__locales[2] + 8) = "";
    *(undefined4 *)(param_1->__locales[2] + 0xc) = 0;
    param_1->__locales[2][0x10] = (__locale_data)0x0;
    *(undefined **)(param_1->__locales[2] + 0x1c) = &DAT_002ee6ec;
    *(undefined4 *)(param_1->__locales[2] + 0x20) = 0;
    *(undefined **)(param_1->__locales[2] + 0x24) = &DAT_002ee6ec;
    *(undefined4 *)(param_1->__locales[2] + 0x28) = 0;
    *(undefined **)(param_1->__locales[2] + 0x2c) = &DAT_002ee6ec;
    *(undefined4 *)(param_1->__locales[2] + 0x30) = 0;
    *(undefined4 *)(param_1->__locales[2] + 0x34) = 0;
    *(undefined4 *)(param_1->__locales[2] + 0x38) = 0x4000302;
    *(undefined4 *)(param_1->__locales[2] + 0x3c) = 0x4000302;
    pbVar11 = (byte *)(money_base::_S_atoms + -1);
    iVar13 = 0;
    do {
      iVar10 = iVar13 + 0x10;
      pbVar11 = pbVar11 + 1;
      iVar13 = iVar13 + 1;
      *(uint *)(param_1->__locales[2] + iVar10 * 4) = (uint)*pbVar11;
    } while (iVar13 != 0xb);
    return;
  }
  uVar4 = __uselocale(param_2);
  uVar5 = __nl_langinfo_l(0x4002b,param_2);
  *(undefined4 *)(param_1->__locales[2] + 0x14) = uVar5;
  uVar5 = __nl_langinfo_l(0x4002c,param_2);
  *(undefined4 *)(param_1->__locales[2] + 0x18) = uVar5;
  if (*(int *)(param_1->__locales[2] + 0x14) == 0) {
    *(undefined4 *)(param_1->__locales[2] + 0x34) = 0;
    *(undefined4 *)(param_1->__locales[2] + 0x14) = 0x2e;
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
  p_Var14 = param_1->__locales[2];
  cVar1 = *pcVar7;
  if (*(int *)(p_Var14 + 0x18) == 0) {
    *(char **)(p_Var14 + 8) = "";
    *(undefined4 *)(param_1->__locales[2] + 0xc) = 0;
    param_1->__locales[2][0x10] = (__locale_data)0x0;
    *(undefined4 *)(param_1->__locales[2] + 0x18) = 0x2c;
    sVar8 = strlen(local_3c);
  }
  else {
    sVar8 = strlen(pcVar6);
    if (sVar8 == 0) {
      *(char **)(p_Var14 + 8) = "";
      param_1->__locales[2][0x10] = (__locale_data)0x0;
    }
    else {
      __dest = operator_new__(sVar8 + 1);
      memcpy(__dest,pcVar6,sVar8 + 1);
      *(void **)(param_1->__locales[2] + 8) = __dest;
    }
    *(size_t *)(param_1->__locales[2] + 0xc) = sVar8;
    sVar8 = strlen(local_3c);
  }
  if (sVar8 == 0) {
    *(undefined **)(param_1->__locales[2] + 0x24) = &DAT_002ee6ec;
  }
  else {
    uVar9 = sVar8 + 1;
    local_30.__count = 0;
    if (uVar9 < 0x1fffffff) {
      sVar8 = uVar9 * 4;
    }
    local_30.__value.__wch = 0;
    if (0x1ffffffe < uVar9) {
      sVar8 = 0xffffffff;
    }
    pwVar12 = operator_new__(sVar8);
    mbsrtowcs(pwVar12,&local_3c,uVar9,&local_30);
    *(wchar_t **)(param_1->__locales[2] + 0x24) = pwVar12;
  }
  p_Var14 = param_1->__locales[2];
  sVar8 = wcslen(*(wchar_t **)(p_Var14 + 0x24));
  *(size_t *)(p_Var14 + 0x28) = sVar8;
  uVar9 = strlen(local_38);
  if (cVar1 == '\0') {
    *(undefined **)(param_1->__locales[2] + 0x2c) = &DAT_002ee6e4;
  }
  else if (uVar9 == 0) {
    *(undefined **)(param_1->__locales[2] + 0x2c) = &DAT_002ee6ec;
  }
  else {
    uVar15 = uVar9 + 1;
    local_30.__count = 0;
    if (uVar15 < 0x1fffffff) {
      uVar9 = uVar15 * 4;
    }
    local_30.__value.__wch = 0;
    if (0x1ffffffe < uVar15) {
      uVar9 = 0xffffffff;
    }
    pwVar12 = operator_new__(uVar9);
    mbsrtowcs(pwVar12,&local_38,uVar15,&local_30);
    *(wchar_t **)(param_1->__locales[2] + 0x2c) = pwVar12;
  }
  p_Var14 = param_1->__locales[2];
  sVar8 = wcslen(*(wchar_t **)(p_Var14 + 0x2c));
  *(size_t *)(p_Var14 + 0x30) = sVar8;
  uVar9 = strlen(local_34);
  if (uVar9 == 0) {
    *(undefined **)(param_1->__locales[2] + 0x1c) = &DAT_002ee6ec;
  }
  else {
    uVar15 = uVar9 + 1;
    local_30.__count = 0;
    if (uVar15 < 0x1fffffff) {
      uVar9 = uVar15 * 4;
    }
    local_30.__value.__wch = 0;
    if (0x1ffffffe < uVar15) {
      uVar9 = 0xffffffff;
    }
    pwVar12 = operator_new__(uVar9);
    mbsrtowcs(pwVar12,&local_34,uVar15,&local_30);
    *(wchar_t **)(param_1->__locales[2] + 0x1c) = pwVar12;
  }
  p_Var14 = param_1->__locales[2];
  sVar8 = wcslen(*(wchar_t **)(p_Var14 + 0x1c));
  *(size_t *)(p_Var14 + 0x20) = sVar8;
  pcVar6 = (char *)__nl_langinfo_l(0x40009,param_2);
  cVar2 = *pcVar6;
  pcVar6 = (char *)__nl_langinfo_l(0x4000a,param_2);
  cVar3 = *pcVar6;
  pcVar6 = (char *)__nl_langinfo_l(0x4000d,param_2);
  p_Var14 = param_1->__locales[2];
  uVar5 = money_base::_S_construct_pattern(cVar2,cVar3,*pcVar6);
  *(undefined4 *)(p_Var14 + 0x38) = uVar5;
  pcVar6 = (char *)__nl_langinfo_l(0x4000b,param_2);
  cVar2 = *pcVar6;
  pcVar6 = (char *)__nl_langinfo_l(0x4000c,param_2);
  p_Var14 = param_1->__locales[2];
  uVar5 = money_base::_S_construct_pattern(cVar2,*pcVar6,cVar1);
  *(undefined4 *)(p_Var14 + 0x3c) = uVar5;
  __uselocale(uVar4);
  return;
}
