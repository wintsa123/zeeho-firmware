// 功能：实现 _M_initialize_moneypunct：初始化、分配或创建对象并建立所需关联；调用 operator_new、__nl_langinfo_l、strlen、operator_new__、memcpy，操作全局量 PTR____moneypunct_cache_41d63e88、DAT_41d3bbe4，根据条件分支处理，包含循环遍历。
// 名称：_M_initialize_moneypunct
// 地址：0x41cb2eb8
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__cxx11::moneypunct<char, false>::_M_initialize_moneypunct(__locale_struct*, char const*) */

void std::__cxx11::moneypunct<char,false>::_M_initialize_moneypunct
               (__locale_struct *param_1,char *param_2)

{
  __locale_data *p_Var1;
  char cVar2;
  char cVar3;
  char cVar4;
  int iVar5;
  __locale_data *p_Var6;
  char *pcVar7;
  char *__s;
  char *__s_00;
  char *__s_01;
  char *pcVar8;
  size_t sVar9;
  undefined4 uVar10;
  void *pvVar11;
  byte *pbVar12;
  __locale_data *p_Var13;

  if (param_1->__locales[2] == (__locale_data *)0x0) {
    p_Var6 = operator_new(0x44);
    *(undefined4 *)(p_Var6 + 4) = 0;
    *(undefined4 *)(p_Var6 + 8) = 0;
    *(undefined ***)p_Var6 = &PTR____moneypunct_cache_41d63e88;
    *(undefined4 *)(p_Var6 + 0xc) = 0;
    *(undefined2 *)(p_Var6 + 0x10) = 0;
    p_Var6[0x12] = (__locale_data)0x0;
    *(undefined4 *)(p_Var6 + 0x14) = 0;
    *(undefined4 *)(p_Var6 + 0x18) = 0;
    *(undefined4 *)(p_Var6 + 0x1c) = 0;
    *(undefined4 *)(p_Var6 + 0x20) = 0;
    *(undefined4 *)(p_Var6 + 0x24) = 0;
    *(undefined4 *)(p_Var6 + 0x28) = 0;
    *(undefined4 *)(p_Var6 + 0x2c) = 0;
    *(undefined4 *)(p_Var6 + 0x30) = 0;
    *(undefined4 *)(p_Var6 + 0x34) = 0;
    p_Var6[0x43] = (__locale_data)0x0;
    param_1->__locales[2] = p_Var6;
  }
  if (param_2 == (char *)0x0) {
    param_1->__locales[2][0x11] = (__locale_data)0x2e;
    param_1->__locales[2][0x12] = (__locale_data)0x2c;
    p_Var6 = param_1->__locales[2];
    *(undefined4 *)(p_Var6 + 0xc) = 0;
    p_Var6[0x10] = (__locale_data)0x0;
    *(undefined4 *)(p_Var6 + 0x18) = 0;
    *(undefined4 *)(p_Var6 + 0x20) = 0;
    *(char **)(p_Var6 + 8) = "";
    *(char **)(p_Var6 + 0x14) = "";
    *(char **)(p_Var6 + 0x1c) = "";
    *(char **)(p_Var6 + 0x24) = "";
    *(undefined4 *)(p_Var6 + 0x28) = 0;
    *(undefined4 *)(p_Var6 + 0x2c) = 0;
    *(undefined4 *)(p_Var6 + 0x30) = 0x4000302;
    *(undefined4 *)(param_1->__locales[2] + 0x34) = 0x4000302;
    iVar5 = money_base::_S_atoms;
    p_Var13 = (__locale_data *)(money_base::_S_atoms + 10);
    p_Var6 = (__locale_data *)(money_base::_S_atoms + -1);
    do {
      p_Var1 = p_Var6 + 1;
      param_1->__locales[2][(int)(p_Var6 + (0x39 - iVar5))] = *p_Var1;
      p_Var6 = p_Var1;
    } while (p_Var1 != p_Var13);
    return;
  }
  p_Var6 = (__locale_data *)__nl_langinfo_l(0x40002,param_2);
  param_1->__locales[2][0x11] = *p_Var6;
  p_Var6 = (__locale_data *)__nl_langinfo_l(0x40003,param_2);
  param_1->__locales[2][0x12] = *p_Var6;
  p_Var6 = param_1->__locales[2];
  if (p_Var6[0x11] == (__locale_data)0x0) {
    *(undefined4 *)(p_Var6 + 0x2c) = 0;
    p_Var6[0x11] = (__locale_data)0x2e;
  }
  else {
    pbVar12 = (byte *)__nl_langinfo_l(0x40008,param_2);
    *(uint *)(param_1->__locales[2] + 0x2c) = (uint)*pbVar12;
  }
  pcVar7 = (char *)__nl_langinfo_l(0x40004,param_2);
  __s = (char *)__nl_langinfo_l(0x40005,param_2);
  __s_00 = (char *)__nl_langinfo_l(0x40006,param_2);
  __s_01 = (char *)__nl_langinfo_l(0x40001,param_2);
  pcVar8 = (char *)__nl_langinfo_l(0x4000e,param_2);
  p_Var6 = param_1->__locales[2];
  cVar3 = *pcVar8;
  if (p_Var6[0x12] == (__locale_data)0x0) {
    *(undefined4 *)(p_Var6 + 0xc) = 0;
    p_Var6[0x10] = (__locale_data)0x0;
    *(char **)(p_Var6 + 8) = "";
    p_Var6[0x12] = (__locale_data)0x2c;
    sVar9 = strlen(__s);
  }
  else {
    sVar9 = strlen(pcVar7);
    if (sVar9 == 0) {
      p_Var6[0x10] = (__locale_data)0x0;
      *(char **)(p_Var6 + 8) = "";
    }
    else {
      pvVar11 = operator_new__(sVar9 + 1);
      memcpy(pvVar11,pcVar7,sVar9 + 1);
      p_Var6 = param_1->__locales[2];
      *(void **)(p_Var6 + 8) = pvVar11;
    }
    *(size_t *)(p_Var6 + 0xc) = sVar9;
    sVar9 = strlen(__s);
  }
  if (sVar9 == 0) {
    p_Var6 = param_1->__locales[2];
    *(char **)(p_Var6 + 0x1c) = "";
  }
  else {
    pvVar11 = operator_new__(sVar9 + 1);
    memcpy(pvVar11,__s,sVar9 + 1);
    p_Var6 = param_1->__locales[2];
    *(void **)(p_Var6 + 0x1c) = pvVar11;
  }
  *(size_t *)(p_Var6 + 0x20) = sVar9;
  if (cVar3 == '\0') {
    *(undefined4 *)(p_Var6 + 0x28) = 2;
    *(undefined **)(p_Var6 + 0x24) = &DAT_41d3bbe4;
    sVar9 = strlen(__s_01);
  }
  else {
    sVar9 = strlen(__s_00);
    if (sVar9 == 0) {
      *(char **)(p_Var6 + 0x24) = "";
    }
    else {
      pvVar11 = operator_new__(sVar9 + 1);
      memcpy(pvVar11,__s_00,sVar9 + 1);
      p_Var6 = param_1->__locales[2];
      *(void **)(p_Var6 + 0x24) = pvVar11;
    }
    *(size_t *)(p_Var6 + 0x28) = sVar9;
    sVar9 = strlen(__s_01);
  }
  if (sVar9 == 0) {
    *(char **)(p_Var6 + 0x14) = "";
  }
  else {
    pvVar11 = operator_new__(sVar9 + 1);
    memcpy(pvVar11,__s_01,sVar9 + 1);
    p_Var6 = param_1->__locales[2];
    *(void **)(p_Var6 + 0x14) = pvVar11;
  }
  *(size_t *)(p_Var6 + 0x18) = sVar9;
  pcVar7 = (char *)__nl_langinfo_l(0x40009,param_2);
  cVar2 = *pcVar7;
  pcVar7 = (char *)__nl_langinfo_l(0x4000a,param_2);
  cVar4 = *pcVar7;
  pcVar7 = (char *)__nl_langinfo_l(0x4000d,param_2);
  p_Var6 = param_1->__locales[2];
  uVar10 = money_base::_S_construct_pattern(cVar2,cVar4,*pcVar7);
  *(undefined4 *)(p_Var6 + 0x30) = uVar10;
  pcVar7 = (char *)__nl_langinfo_l(0x4000b,param_2);
  cVar2 = *pcVar7;
  pcVar7 = (char *)__nl_langinfo_l(0x4000c,param_2);
  p_Var6 = param_1->__locales[2];
  uVar10 = money_base::_S_construct_pattern(cVar2,*pcVar7,cVar3);
  *(undefined4 *)(p_Var6 + 0x34) = uVar10;
  return;
}
