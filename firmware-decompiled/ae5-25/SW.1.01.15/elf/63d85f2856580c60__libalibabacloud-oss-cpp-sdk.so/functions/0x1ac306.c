// 功能：实现 equal<std::_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,st…：检查条件或比较数据并返回判断结果；调用 std::pair<std::__cxx11::string const, std::__cxx11::string > > >、std::_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std:…
// 名称：equal<std::_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
// 地址：0x1ac306
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* bool std::__equal<false>::equal<std::_Rb_tree_const_iterator<std::pair<std::__cxx11::string
   const, std::__cxx11::string > >, std::_Rb_tree_const_iterator<std::pair<std::__cxx11::string
   const, std::__cxx11::string > > >(std::_Rb_tree_const_iterator<std::pair<std::__cxx11::string
   const, std::__cxx11::string > >, std::_Rb_tree_const_iterator<std::pair<std::__cxx11::string
   const, std::__cxx11::string > >, std::_Rb_tree_const_iterator<std::pair<std::__cxx11::string
   const, std::__cxx11::string > >) */

bool std::__equal<false>::
     equal<std::_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
               (undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  bool bVar1;
  int iVar2;
  pair *ppVar3;
  pair *ppVar4;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14 [2];

  local_1c = param_3;
  local_18 = param_2;
  local_14[0] = param_1;
  while( true ) {
    iVar2 = std::operator!=((_Rb_tree_const_iterator *)local_14,(_Rb_tree_const_iterator *)&local_18
                           );
    if (iVar2 == 0) {
      return true;
    }
    ppVar3 = (pair *)_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
                     ::operator*((_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
                                  *)local_14);
    ppVar4 = (pair *)_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
                     ::operator*((_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
                                  *)&local_1c);
    bVar1 = std::operator==(ppVar3,ppVar4);
    if (!bVar1) break;
    _Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>::operator++
              ((_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
                *)local_14);
    _Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>::operator++
              ((_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
                *)&local_1c);
  }
  return false;
}
