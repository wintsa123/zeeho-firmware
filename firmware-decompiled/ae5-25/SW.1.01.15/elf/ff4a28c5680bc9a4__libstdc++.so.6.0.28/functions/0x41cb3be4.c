// 功能：实现 _M_initialize_numpunct：初始化、分配或创建对象并建立所需关联；调用 operator_new、__nl_langinfo_l、__narrow_multibyte_chars、strlen、operator_new__，使用字符串 "false"，并访问全局量 PTR____numpunct_cache_41d63ed0，根据条件分支处理。
// 名称：_M_initialize_numpunct
// 地址：0x41cb3be4
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__cxx11::numpunct<char>::_M_initialize_numpunct(__locale_struct*) */

void std::__cxx11::numpunct<char>::_M_initialize_numpunct(__locale_struct *param_1)

{
  __locale_data *p_Var1;
  int iVar2;
  int iVar3;
  __locale_data _Var4;
  __locale_data *p_Var5;
  char *__s;
  size_t sVar6;
  void *__dest;
  __locale_struct *in_r1;
  __locale_data *p_Var7;

  if (param_1->__locales[2] == (__locale_data *)0x0) {
    p_Var5 = operator_new(0x68);
    *(undefined4 *)(p_Var5 + 4) = 0;
    *(undefined4 *)(p_Var5 + 8) = 0;
    *(undefined4 *)(p_Var5 + 0xc) = 0;
    *(undefined ***)p_Var5 = &PTR____numpunct_cache_41d63ed0;
    p_Var5[0x10] = (__locale_data)0x0;
    *(undefined4 *)(p_Var5 + 0x14) = 0;
    *(undefined4 *)(p_Var5 + 0x18) = 0;
    *(undefined4 *)(p_Var5 + 0x1c) = 0;
    *(undefined4 *)(p_Var5 + 0x20) = 0;
    *(undefined2 *)(p_Var5 + 0x24) = 0;
    p_Var5[100] = (__locale_data)0x0;
    param_1->__locales[2] = p_Var5;
  }
  if (in_r1 == (__locale_struct *)0x0) {
    p_Var7 = param_1->__locales[2];
    p_Var7[0x24] = (__locale_data)0x2e;
    p_Var5 = param_1->__locales[2];
    *(undefined4 *)(p_Var7 + 0xc) = 0;
    p_Var7[0x10] = (__locale_data)0x0;
    *(char **)(p_Var7 + 8) = "";
    p_Var5[0x25] = (__locale_data)0x2c;
    iVar3 = __num_base::_S_atoms_out;
    p_Var7 = (__locale_data *)(__num_base::_S_atoms_out + 0x23);
    p_Var5 = (__locale_data *)(__num_base::_S_atoms_out + -1);
    do {
      p_Var1 = p_Var5 + 1;
      param_1->__locales[2][(int)(p_Var5 + (0x27 - iVar3))] = *p_Var1;
      iVar2 = __num_base::_S_atoms_in;
      p_Var5 = p_Var1;
    } while (p_Var1 != p_Var7);
    p_Var7 = (__locale_data *)(__num_base::_S_atoms_in + 0x19);
    p_Var5 = (__locale_data *)(__num_base::_S_atoms_in + -1);
    do {
      p_Var1 = p_Var5 + 1;
      param_1->__locales[2][(int)(p_Var5 + (0x4b - iVar2))] = *p_Var1;
      p_Var5 = p_Var1;
    } while (p_Var7 != p_Var1);
  }
  else {
    p_Var5 = (__locale_data *)__nl_langinfo_l(0x10000);
    param_1->__locales[2][0x24] = *p_Var5;
    p_Var5 = (__locale_data *)__nl_langinfo_l(0x10001);
    if ((*p_Var5 == (__locale_data)0x0) || (p_Var5[1] == (__locale_data)0x0)) {
      param_1->__locales[2][0x25] = *p_Var5;
    }
    else {
      p_Var7 = param_1->__locales[2];
      _Var4 = (__locale_data)__narrow_multibyte_chars((char *)p_Var5,in_r1);
      p_Var7[0x25] = _Var4;
    }
    p_Var5 = param_1->__locales[2];
    if (p_Var5[0x25] != (__locale_data)0x0) {
      __s = (char *)__nl_langinfo_l(0x10002);
      sVar6 = strlen(__s);
      if (sVar6 == 0) {
        p_Var5 = param_1->__locales[2];
        p_Var5[0x10] = (__locale_data)0x0;
        *(char **)(p_Var5 + 8) = "";
      }
      else {
        __dest = operator_new__(sVar6 + 1);
        memcpy(__dest,__s,sVar6 + 1);
        p_Var5 = param_1->__locales[2];
        *(void **)(p_Var5 + 8) = __dest;
      }
      *(size_t *)(p_Var5 + 0xc) = sVar6;
      goto LAB_41cb3c3a;
    }
    *(undefined4 *)(p_Var5 + 0xc) = 0;
    p_Var5[0x10] = (__locale_data)0x0;
    p_Var5[0x25] = (__locale_data)0x2c;
    *(char **)(p_Var5 + 8) = "";
  }
  p_Var5 = param_1->__locales[2];
LAB_41cb3c3a:
  *(undefined **)(p_Var5 + 0x14) = &DAT_41d3b8ec;
  *(undefined4 *)(p_Var5 + 0x18) = 4;
  *(char **)(p_Var5 + 0x1c) = "false";
  *(undefined4 *)(p_Var5 + 0x20) = 5;
  return;
}
