// 功能：实现 _M_initialize_numpunct：初始化、分配或创建对象并建立所需关联；调用 operator_new、__nl_langinfo_l、strlen、operator_new__、memcpy，使用字符串 "false"，并访问全局量 PTR____numpunct_cache_41d63ee0，根据条件分支处理。
// 名称：_M_initialize_numpunct
// 地址：0x41cb3dd0
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__cxx11::numpunct<wchar_t>::_M_initialize_numpunct(__locale_struct*) */

void std::__cxx11::numpunct<wchar_t>::_M_initialize_numpunct(__locale_struct *param_1)

{
  undefined4 uVar1;
  int iVar2;
  byte *pbVar3;
  char *__s;
  size_t sVar4;
  void *__dest;
  int in_r1;
  __locale_data *p_Var5;
  byte *pbVar6;
  __locale_data *p_Var7;

  if (param_1->__locales[2] == (__locale_data *)0x0) {
    p_Var5 = operator_new(0x128);
    *(undefined4 *)(p_Var5 + 4) = 0;
    *(undefined4 *)(p_Var5 + 8) = 0;
    *(undefined4 *)(p_Var5 + 0xc) = 0;
    *(undefined ***)p_Var5 = &PTR____numpunct_cache_41d63ee0;
    p_Var5[0x10] = (__locale_data)0x0;
    *(undefined4 *)(p_Var5 + 0x14) = 0;
    *(undefined4 *)(p_Var5 + 0x18) = 0;
    *(undefined4 *)(p_Var5 + 0x1c) = 0;
    *(undefined4 *)(p_Var5 + 0x20) = 0;
    *(undefined4 *)(p_Var5 + 0x24) = 0;
    *(undefined4 *)(p_Var5 + 0x28) = 0;
    p_Var5[0x124] = (__locale_data)0x0;
    param_1->__locales[2] = p_Var5;
  }
  if (in_r1 == 0) {
    p_Var7 = param_1->__locales[2];
    *(undefined4 *)(p_Var7 + 0xc) = 0;
    p_Var7[0x10] = (__locale_data)0x0;
    *(undefined4 *)(p_Var7 + 0x24) = 0x2e;
    *(char **)(p_Var7 + 8) = "";
    p_Var5 = p_Var7 + 0x28;
    *(undefined4 *)p_Var5 = 0x2c;
    pbVar6 = (byte *)(__num_base::_S_atoms_out + -1);
    pbVar3 = (byte *)(__num_base::_S_atoms_out + 0x23);
    do {
      pbVar6 = pbVar6 + 1;
      p_Var5 = p_Var5 + 4;
      *(uint *)p_Var5 = (uint)*pbVar6;
    } while (pbVar6 != pbVar3);
    p_Var5 = p_Var7 + 0xb8;
    pbVar6 = (byte *)(__num_base::_S_atoms_in + -1);
    pbVar3 = (byte *)(__num_base::_S_atoms_in + 0x19);
    do {
      pbVar6 = pbVar6 + 1;
      p_Var5 = p_Var5 + 4;
      *(uint *)p_Var5 = (uint)*pbVar6;
    } while (pbVar6 != pbVar3);
  }
  else {
    uVar1 = __nl_langinfo_l(0x10003);
    *(undefined4 *)(param_1->__locales[2] + 0x24) = uVar1;
    iVar2 = __nl_langinfo_l(0x10004);
    p_Var7 = param_1->__locales[2];
    *(int *)(p_Var7 + 0x28) = iVar2;
    if (iVar2 == 0) {
      *(undefined4 *)(p_Var7 + 0xc) = 0;
      p_Var7[0x10] = (__locale_data)0x0;
      *(char **)(p_Var7 + 8) = "";
      *(undefined4 *)(p_Var7 + 0x28) = 0x2c;
    }
    else {
      __s = (char *)__nl_langinfo_l(0x10002);
      sVar4 = strlen(__s);
      if (sVar4 == 0) {
        p_Var7 = param_1->__locales[2];
        p_Var7[0x10] = (__locale_data)0x0;
        *(char **)(p_Var7 + 8) = "";
      }
      else {
        __dest = operator_new__(sVar4 + 1);
        memcpy(__dest,__s,sVar4 + 1);
        p_Var7 = param_1->__locales[2];
        *(void **)(p_Var7 + 8) = __dest;
      }
      *(size_t *)(p_Var7 + 0xc) = sVar4;
    }
  }
  *(undefined **)(p_Var7 + 0x14) = &DAT_41d3c784;
  *(undefined4 *)(p_Var7 + 0x18) = 4;
  *(wchar_t **)(p_Var7 + 0x1c) = L"false";
  *(undefined4 *)(p_Var7 + 0x20) = 5;
  return;
}
