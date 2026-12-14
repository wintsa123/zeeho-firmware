// 功能：实现 _M_initialize_moneypunct：初始化、分配或创建对象并建立所需关联；调用 operator_new、__nl_langinfo_l、__narrow_multibyte_chars、strlen、operator_new__，操作全局量 PTR____moneypunct_cache_41d63e78、DAT_41d3bbe4，根据条件分支处理，包含循环遍历。
// 名称：_M_initialize_moneypunct
// 地址：0x41cb2b24
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__cxx11::moneypunct<char, true>::_M_initialize_moneypunct(__locale_struct*, char const*) */

void std::__cxx11::moneypunct<char,true>::_M_initialize_moneypunct
               (__locale_struct *param_1,char *param_2)

{
  __locale_data *p_Var1;
  char cVar2;
  char cVar3;
  char cVar4;
  int iVar5;
  __locale_data _Var6;
  __locale_data *p_Var7;
  char *pcVar8;
  char *__s;
  char *__s_00;
  char *__s_01;
  char *pcVar9;
  size_t sVar10;
  undefined4 uVar11;
  void *pvVar12;
  byte *pbVar13;
  __locale_data *p_Var14;

  if (param_1->__locales[2] == (__locale_data *)0x0) {
    p_Var7 = operator_new(0x44);
    *(undefined4 *)(p_Var7 + 4) = 0;
    *(undefined4 *)(p_Var7 + 8) = 0;
    *(undefined ***)p_Var7 = &PTR____moneypunct_cache_41d63e78;
    *(undefined4 *)(p_Var7 + 0xc) = 0;
    *(undefined2 *)(p_Var7 + 0x10) = 0;
    p_Var7[0x12] = (__locale_data)0x0;
    *(undefined4 *)(p_Var7 + 0x14) = 0;
    *(undefined4 *)(p_Var7 + 0x18) = 0;
    *(undefined4 *)(p_Var7 + 0x1c) = 0;
    *(undefined4 *)(p_Var7 + 0x20) = 0;
    *(undefined4 *)(p_Var7 + 0x24) = 0;
    *(undefined4 *)(p_Var7 + 0x28) = 0;
    *(undefined4 *)(p_Var7 + 0x2c) = 0;
    *(undefined4 *)(p_Var7 + 0x30) = 0;
    *(undefined4 *)(p_Var7 + 0x34) = 0;
    p_Var7[0x43] = (__locale_data)0x0;
    param_1->__locales[2] = p_Var7;
  }
  if (param_2 == (char *)0x0) {
    param_1->__locales[2][0x11] = (__locale_data)0x2e;
    param_1->__locales[2][0x12] = (__locale_data)0x2c;
    p_Var7 = param_1->__locales[2];
    *(undefined4 *)(p_Var7 + 0xc) = 0;
    p_Var7[0x10] = (__locale_data)0x0;
    *(undefined4 *)(p_Var7 + 0x18) = 0;
    *(undefined4 *)(p_Var7 + 0x20) = 0;
    *(char **)(p_Var7 + 8) = "";
    *(char **)(p_Var7 + 0x14) = "";
    *(char **)(p_Var7 + 0x1c) = "";
    *(char **)(p_Var7 + 0x24) = "";
    *(undefined4 *)(p_Var7 + 0x28) = 0;
    *(undefined4 *)(p_Var7 + 0x2c) = 0;
    *(undefined4 *)(p_Var7 + 0x30) = 0x4000302;
    *(undefined4 *)(param_1->__locales[2] + 0x34) = 0x4000302;
    iVar5 = money_base::_S_atoms;
    p_Var14 = (__locale_data *)(money_base::_S_atoms + 10);
    p_Var7 = (__locale_data *)(money_base::_S_atoms + -1);
    do {
      p_Var1 = p_Var7 + 1;
      param_1->__locales[2][(int)(p_Var7 + (0x39 - iVar5))] = *p_Var1;
      p_Var7 = p_Var1;
    } while (p_Var1 != p_Var14);
    return;
  }
  p_Var7 = (__locale_data *)__nl_langinfo_l(0x40002,param_2);
  param_1->__locales[2][0x11] = *p_Var7;
  p_Var7 = (__locale_data *)__nl_langinfo_l(0x40003,param_2);
  if ((*p_Var7 == (__locale_data)0x0) || (p_Var7[1] == (__locale_data)0x0)) {
    param_1->__locales[2][0x12] = *p_Var7;
  }
  else {
    p_Var14 = param_1->__locales[2];
    _Var6 = (__locale_data)__narrow_multibyte_chars((char *)p_Var7,(__locale_struct *)param_2);
    p_Var14[0x12] = _Var6;
  }
  p_Var7 = param_1->__locales[2];
  if (p_Var7[0x11] == (__locale_data)0x0) {
    *(undefined4 *)(p_Var7 + 0x2c) = 0;
    p_Var7[0x11] = (__locale_data)0x2e;
  }
  else {
    pbVar13 = (byte *)__nl_langinfo_l(0x40007,param_2);
    *(uint *)(param_1->__locales[2] + 0x2c) = (uint)*pbVar13;
  }
  pcVar8 = (char *)__nl_langinfo_l(0x40004,param_2);
  __s = (char *)__nl_langinfo_l(0x40005,param_2);
  __s_00 = (char *)__nl_langinfo_l(0x40006,param_2);
  __s_01 = (char *)__nl_langinfo_l(0x40000,param_2);
  pcVar9 = (char *)__nl_langinfo_l(0x40015,param_2);
  p_Var7 = param_1->__locales[2];
  cVar3 = *pcVar9;
  if (p_Var7[0x12] == (__locale_data)0x0) {
    *(undefined4 *)(p_Var7 + 0xc) = 0;
    p_Var7[0x10] = (__locale_data)0x0;
    *(char **)(p_Var7 + 8) = "";
    p_Var7[0x12] = (__locale_data)0x2c;
    sVar10 = strlen(__s);
  }
  else {
    sVar10 = strlen(pcVar8);
    if (sVar10 == 0) {
      p_Var7[0x10] = (__locale_data)0x0;
      *(char **)(p_Var7 + 8) = "";
    }
    else {
      pvVar12 = operator_new__(sVar10 + 1);
      memcpy(pvVar12,pcVar8,sVar10 + 1);
      p_Var7 = param_1->__locales[2];
      *(void **)(p_Var7 + 8) = pvVar12;
    }
    *(size_t *)(p_Var7 + 0xc) = sVar10;
    sVar10 = strlen(__s);
  }
  if (sVar10 == 0) {
    p_Var7 = param_1->__locales[2];
    *(char **)(p_Var7 + 0x1c) = "";
  }
  else {
    pvVar12 = operator_new__(sVar10 + 1);
    memcpy(pvVar12,__s,sVar10 + 1);
    p_Var7 = param_1->__locales[2];
    *(void **)(p_Var7 + 0x1c) = pvVar12;
  }
  *(size_t *)(p_Var7 + 0x20) = sVar10;
  if (cVar3 == '\0') {
    *(undefined4 *)(p_Var7 + 0x28) = 2;
    *(undefined **)(p_Var7 + 0x24) = &DAT_41d3bbe4;
    sVar10 = strlen(__s_01);
  }
  else {
    sVar10 = strlen(__s_00);
    if (sVar10 == 0) {
      *(char **)(p_Var7 + 0x24) = "";
    }
    else {
      pvVar12 = operator_new__(sVar10 + 1);
      memcpy(pvVar12,__s_00,sVar10 + 1);
      p_Var7 = param_1->__locales[2];
      *(void **)(p_Var7 + 0x24) = pvVar12;
    }
    *(size_t *)(p_Var7 + 0x28) = sVar10;
    sVar10 = strlen(__s_01);
  }
  if (sVar10 == 0) {
    *(char **)(p_Var7 + 0x14) = "";
  }
  else {
    pvVar12 = operator_new__(sVar10 + 1);
    memcpy(pvVar12,__s_01,sVar10 + 1);
    p_Var7 = param_1->__locales[2];
    *(void **)(p_Var7 + 0x14) = pvVar12;
  }
  *(size_t *)(p_Var7 + 0x18) = sVar10;
  pcVar8 = (char *)__nl_langinfo_l(0x40010,param_2);
  cVar2 = *pcVar8;
  pcVar8 = (char *)__nl_langinfo_l(0x40011,param_2);
  cVar4 = *pcVar8;
  pcVar8 = (char *)__nl_langinfo_l(0x40014,param_2);
  p_Var7 = param_1->__locales[2];
  uVar11 = money_base::_S_construct_pattern(cVar2,cVar4,*pcVar8);
  *(undefined4 *)(p_Var7 + 0x30) = uVar11;
  pcVar8 = (char *)__nl_langinfo_l(0x40012,param_2);
  cVar2 = *pcVar8;
  pcVar8 = (char *)__nl_langinfo_l(0x40013,param_2);
  p_Var7 = param_1->__locales[2];
  uVar11 = money_base::_S_construct_pattern(cVar2,*pcVar8,cVar3);
  *(undefined4 *)(p_Var7 + 0x34) = uVar11;
  return;
}
