// 功能：内部函数：作为内部辅助例程执行数据处理；调用 reverse_iterator、FUN_0022dd5a，操作全局量 LAB_0022d984、LAB_0022d9e4，根据条件分支处理，包含循环遍历。
// 名称：FUN_0022d84e
// 地址：0x22d84e
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

reverse_iterator<__gnu_cxx::__normal_iterator<char*,std::__cxx11::string>> *
FUN_0022d84e(reverse_iterator<__gnu_cxx::__normal_iterator<char*,std::__cxx11::string>> *param_1,
            reverse_iterator *param_2,reverse_iterator *param_3,undefined1 param_4)

{
  int iVar1;
  undefined1 local_38 [4];
  reverse_iterator *local_34;
  reverse_iterator *local_30;
  reverse_iterator<__gnu_cxx::__normal_iterator<char*,std::__cxx11::string>> *local_2c;
  reverse_iterator<__gnu_cxx::__normal_iterator<char*,std::__cxx11::string>> arStack_28 [4];
  reverse_iterator<__gnu_cxx::__normal_iterator<char*,std::__cxx11::string>> arStack_24 [4];
  reverse_iterator<__gnu_cxx::__normal_iterator<char*,std::__cxx11::string>> arStack_20 [4];
  reverse_iterator<__gnu_cxx::__normal_iterator<char*,std::__cxx11::string>> arStack_1c [4];
  reverse_iterator<__gnu_cxx::__normal_iterator<char*,std::__cxx11::string>> arStack_18 [4];
  reverse_iterator<__gnu_cxx::__normal_iterator<char*,std::__cxx11::string>> arStack_14 [4];
  reverse_iterator<__gnu_cxx::__normal_iterator<char*,std::__cxx11::string>> arStack_10 [4];
  int local_c;

  local_38[0] = param_4;
  local_34 = param_3;
  local_30 = param_2;
  local_2c = param_1;
  local_c = std::operator-(param_3,param_2);
  for (local_c = local_c >> 2; 0 < local_c; local_c = local_c + -1) {
    std::reverse_iterator<__gnu_cxx::__normal_iterator<char*,std::__cxx11::string>>::
    reverse_iterator(arStack_28,local_30);
    iVar1 = FUN_0022dd5a(local_38,arStack_28);
    if (iVar1 != 0) {
      std::reverse_iterator<__gnu_cxx::__normal_iterator<char*,std::__cxx11::string>>::
      reverse_iterator(local_2c,local_30);
      return local_2c;
    }
    std::reverse_iterator<__gnu_cxx::__normal_iterator<char*,std::__cxx11::string>>::operator++
              ((reverse_iterator<__gnu_cxx::__normal_iterator<char*,std::__cxx11::string>> *)
               local_30);
    std::reverse_iterator<__gnu_cxx::__normal_iterator<char*,std::__cxx11::string>>::
    reverse_iterator(arStack_24,local_30);
    iVar1 = FUN_0022dd5a(local_38,arStack_24);
    if (iVar1 != 0) {
      std::reverse_iterator<__gnu_cxx::__normal_iterator<char*,std::__cxx11::string>>::
      reverse_iterator(local_2c,local_30);
      return local_2c;
    }
    std::reverse_iterator<__gnu_cxx::__normal_iterator<char*,std::__cxx11::string>>::operator++
              ((reverse_iterator<__gnu_cxx::__normal_iterator<char*,std::__cxx11::string>> *)
               local_30);
    std::reverse_iterator<__gnu_cxx::__normal_iterator<char*,std::__cxx11::string>>::
    reverse_iterator(arStack_20,local_30);
    iVar1 = FUN_0022dd5a(local_38,arStack_20);
    if (iVar1 != 0) {
      std::reverse_iterator<__gnu_cxx::__normal_iterator<char*,std::__cxx11::string>>::
      reverse_iterator(local_2c,local_30);
      return local_2c;
    }
    std::reverse_iterator<__gnu_cxx::__normal_iterator<char*,std::__cxx11::string>>::operator++
              ((reverse_iterator<__gnu_cxx::__normal_iterator<char*,std::__cxx11::string>> *)
               local_30);
    std::reverse_iterator<__gnu_cxx::__normal_iterator<char*,std::__cxx11::string>>::
    reverse_iterator(arStack_1c,local_30);
    iVar1 = FUN_0022dd5a(local_38,arStack_1c);
    if (iVar1 != 0) {
      std::reverse_iterator<__gnu_cxx::__normal_iterator<char*,std::__cxx11::string>>::
      reverse_iterator(local_2c,local_30);
      return local_2c;
    }
    std::reverse_iterator<__gnu_cxx::__normal_iterator<char*,std::__cxx11::string>>::operator++
              ((reverse_iterator<__gnu_cxx::__normal_iterator<char*,std::__cxx11::string>> *)
               local_30);
  }
  iVar1 = std::operator-(local_34,local_30);
  if (iVar1 == 3) {
    std::reverse_iterator<__gnu_cxx::__normal_iterator<char*,std::__cxx11::string>>::
    reverse_iterator(arStack_18,local_30);
    iVar1 = FUN_0022dd5a(local_38,arStack_18);
    if (iVar1 != 0) {
      std::reverse_iterator<__gnu_cxx::__normal_iterator<char*,std::__cxx11::string>>::
      reverse_iterator(local_2c,local_30);
      return local_2c;
    }
    std::reverse_iterator<__gnu_cxx::__normal_iterator<char*,std::__cxx11::string>>::operator++
              ((reverse_iterator<__gnu_cxx::__normal_iterator<char*,std::__cxx11::string>> *)
               local_30);
LAB_0022d984:
    std::reverse_iterator<__gnu_cxx::__normal_iterator<char*,std::__cxx11::string>>::
    reverse_iterator(arStack_14,local_30);
    iVar1 = FUN_0022dd5a(local_38,arStack_14);
    if (iVar1 != 0) {
      std::reverse_iterator<__gnu_cxx::__normal_iterator<char*,std::__cxx11::string>>::
      reverse_iterator(local_2c,local_30);
      return local_2c;
    }
    std::reverse_iterator<__gnu_cxx::__normal_iterator<char*,std::__cxx11::string>>::operator++
              ((reverse_iterator<__gnu_cxx::__normal_iterator<char*,std::__cxx11::string>> *)
               local_30);
  }
  else {
    if (3 < iVar1) goto LAB_0022d9e4;
    if (iVar1 != 1) {
      if (iVar1 != 2) goto LAB_0022d9e4;
      goto LAB_0022d984;
    }
  }
  std::reverse_iterator<__gnu_cxx::__normal_iterator<char*,std::__cxx11::string>>::reverse_iterator
            (arStack_10,local_30);
  iVar1 = FUN_0022dd5a(local_38,arStack_10);
  if (iVar1 != 0) {
    std::reverse_iterator<__gnu_cxx::__normal_iterator<char*,std::__cxx11::string>>::
    reverse_iterator(local_2c,local_30);
    return local_2c;
  }
  std::reverse_iterator<__gnu_cxx::__normal_iterator<char*,std::__cxx11::string>>::operator++
            ((reverse_iterator<__gnu_cxx::__normal_iterator<char*,std::__cxx11::string>> *)local_30)
  ;
LAB_0022d9e4:
  std::reverse_iterator<__gnu_cxx::__normal_iterator<char*,std::__cxx11::string>>::reverse_iterator
            (local_2c,local_34);
  return local_2c;
}
