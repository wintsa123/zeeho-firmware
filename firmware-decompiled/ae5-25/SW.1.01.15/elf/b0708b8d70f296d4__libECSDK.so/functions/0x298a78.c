// 功能：实现 _M_initialize_numpunct：初始化、分配或创建对象并建立所需关联；调用 operator_new、__nl_langinfo_l、strlen、operator_new__、memcpy，使用字符串 "false"，并访问全局量 PTR____numpunct_cache_00326540，根据条件分支处理。
// 名称：_M_initialize_numpunct
// 地址：0x298a78
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::__cxx11::numpunct<char>::_M_initialize_numpunct(__locale_struct*) */

void std::__cxx11::numpunct<char>::_M_initialize_numpunct(__locale_struct *param_1)

{
  __locale_data *p_Var1;
  char *__s;
  size_t sVar2;
  void *pvVar3;
  int in_r1;
  int iVar4;
  int iVar5;

  if (param_1->__locales[2] == (__locale_data *)0x0) {
    p_Var1 = operator_new(0x68);
    *(undefined4 *)(p_Var1 + 4) = 0;
    *(undefined4 *)(p_Var1 + 8) = 0;
    *(undefined4 *)(p_Var1 + 0xc) = 0;
    p_Var1[0x10] = (__locale_data)0x0;
    *(undefined4 *)(p_Var1 + 0x14) = 0;
    *(undefined4 *)(p_Var1 + 0x18) = 0;
    *(undefined ***)p_Var1 = &PTR____numpunct_cache_00326540;
    *(undefined4 *)(p_Var1 + 0x1c) = 0;
    *(undefined4 *)(p_Var1 + 0x20) = 0;
    *(undefined2 *)(p_Var1 + 0x24) = 0;
    p_Var1[100] = (__locale_data)0x0;
    param_1->__locales[2] = p_Var1;
  }
  if (in_r1 == 0) {
    *(char **)(param_1->__locales[2] + 8) = "";
    *(undefined4 *)(param_1->__locales[2] + 0xc) = 0;
    param_1->__locales[2][0x10] = (__locale_data)0x0;
    param_1->__locales[2][0x24] = (__locale_data)0x2e;
    param_1->__locales[2][0x25] = (__locale_data)0x2c;
    p_Var1 = (__locale_data *)(__num_base::_S_atoms_out + -1);
    iVar5 = 0;
    do {
      p_Var1 = p_Var1 + 1;
      iVar4 = iVar5 + 1;
      param_1->__locales[2][iVar5 + 0x26] = *p_Var1;
      iVar5 = iVar4;
    } while (iVar4 != 0x24);
    p_Var1 = (__locale_data *)(__num_base::_S_atoms_in + -1);
    iVar5 = 0;
    do {
      p_Var1 = p_Var1 + 1;
      iVar4 = iVar5 + 1;
      param_1->__locales[2][iVar5 + 0x4a] = *p_Var1;
      iVar5 = iVar4;
    } while (iVar4 != 0x1a);
  }
  else {
    p_Var1 = (__locale_data *)__nl_langinfo_l(0x10000);
    param_1->__locales[2][0x24] = *p_Var1;
    p_Var1 = (__locale_data *)__nl_langinfo_l(0x10001);
    param_1->__locales[2][0x25] = *p_Var1;
    if (param_1->__locales[2][0x25] == (__locale_data)0x0) {
      *(char **)(param_1->__locales[2] + 8) = "";
      *(undefined4 *)(param_1->__locales[2] + 0xc) = 0;
      param_1->__locales[2][0x10] = (__locale_data)0x0;
      param_1->__locales[2][0x25] = (__locale_data)0x2c;
    }
    else {
      __s = (char *)__nl_langinfo_l(0x10002);
      sVar2 = strlen(__s);
      if (sVar2 == 0) {
        *(char **)(param_1->__locales[2] + 8) = "";
        param_1->__locales[2][0x10] = (__locale_data)0x0;
      }
      else {
        pvVar3 = operator_new__(sVar2 + 1);
        pvVar3 = memcpy(pvVar3,__s,sVar2 + 1);
        *(void **)(param_1->__locales[2] + 8) = pvVar3;
      }
      *(size_t *)(param_1->__locales[2] + 0xc) = sVar2;
    }
  }
  *(undefined **)(param_1->__locales[2] + 0x14) = &DAT_002bee68;
  *(undefined4 *)(param_1->__locales[2] + 0x18) = 4;
  *(char **)(param_1->__locales[2] + 0x1c) = "false";
  *(undefined4 *)(param_1->__locales[2] + 0x20) = 5;
  return;
}
