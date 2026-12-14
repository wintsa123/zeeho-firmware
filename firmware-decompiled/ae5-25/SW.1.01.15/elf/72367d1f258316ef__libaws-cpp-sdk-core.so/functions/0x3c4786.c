// 功能：在 vector<string> 常量迭代器范围内查找与给定 string 值相等的元素，返回首个匹配或末尾迭代器。
// 名称：__find_if<__gnu_cxx::__normal_iterator<std::__cxx11::string_const*,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>,__gnu_cxx::__ops::_Iter_equals_val<std::__cxx11::string_const>>
// 地址：0x3c4786
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* __gnu_cxx::__normal_iterator<std::__cxx11::string const*, std::vector<std::__cxx11::string,
   std::allocator<std::__cxx11::string > > >
   std::__find_if<__gnu_cxx::__normal_iterator<std::__cxx11::string const*,
   std::vector<std::__cxx11::string, std::allocator<std::__cxx11::string > > >,
   __gnu_cxx::__ops::_Iter_equals_val<std::__cxx11::string const>
   >(__gnu_cxx::__normal_iterator<std::__cxx11::string const*, std::vector<std::__cxx11::string,
   std::allocator<std::__cxx11::string > > >, __gnu_cxx::__normal_iterator<std::__cxx11::string
   const*, std::vector<std::__cxx11::string, std::allocator<std::__cxx11::string > > >,
   __gnu_cxx::__ops::_Iter_equals_val<std::__cxx11::string const>, std::random_access_iterator_tag)
    */

undefined4
std::
__find_if<__gnu_cxx::__normal_iterator<std::__cxx11::string_const*,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>,__gnu_cxx::__ops::_Iter_equals_val<std::__cxx11::string_const>>
          (undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  bool bVar1;
  int iVar2;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14 [2];
  int local_c;

  local_1c = param_3;
  local_18 = param_2;
  local_14[0] = param_1;
  local_c = __gnu_cxx::operator-((__normal_iterator *)&local_18,(__normal_iterator *)local_14);
  for (local_c = local_c >> 2; 0 < local_c; local_c = local_c + -1) {
    bVar1 = __gnu_cxx::__ops::_Iter_equals_val<std::__cxx11::string_const>::operator()
                      ((_Iter_equals_val<std::__cxx11::string_const> *)&local_1c,local_14[0]);
    if (bVar1) {
      return local_14[0];
    }
    __gnu_cxx::
    __normal_iterator<std::__cxx11::string_const*,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>
    ::operator++((__normal_iterator<std::__cxx11::string_const*,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>
                  *)local_14);
    bVar1 = __gnu_cxx::__ops::_Iter_equals_val<std::__cxx11::string_const>::operator()
                      ((_Iter_equals_val<std::__cxx11::string_const> *)&local_1c,local_14[0]);
    if (bVar1) {
      return local_14[0];
    }
    __gnu_cxx::
    __normal_iterator<std::__cxx11::string_const*,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>
    ::operator++((__normal_iterator<std::__cxx11::string_const*,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>
                  *)local_14);
    bVar1 = __gnu_cxx::__ops::_Iter_equals_val<std::__cxx11::string_const>::operator()
                      ((_Iter_equals_val<std::__cxx11::string_const> *)&local_1c,local_14[0]);
    if (bVar1) {
      return local_14[0];
    }
    __gnu_cxx::
    __normal_iterator<std::__cxx11::string_const*,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>
    ::operator++((__normal_iterator<std::__cxx11::string_const*,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>
                  *)local_14);
    bVar1 = __gnu_cxx::__ops::_Iter_equals_val<std::__cxx11::string_const>::operator()
                      ((_Iter_equals_val<std::__cxx11::string_const> *)&local_1c,local_14[0]);
    if (bVar1) {
      return local_14[0];
    }
    __gnu_cxx::
    __normal_iterator<std::__cxx11::string_const*,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>
    ::operator++((__normal_iterator<std::__cxx11::string_const*,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>
                  *)local_14);
  }
  iVar2 = __gnu_cxx::operator-((__normal_iterator *)&local_18,(__normal_iterator *)local_14);
  if (iVar2 == 3) {
    bVar1 = __gnu_cxx::__ops::_Iter_equals_val<std::__cxx11::string_const>::operator()
                      ((_Iter_equals_val<std::__cxx11::string_const> *)&local_1c,local_14[0]);
    if (bVar1) {
      return local_14[0];
    }
    __gnu_cxx::
    __normal_iterator<std::__cxx11::string_const*,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>
    ::operator++((__normal_iterator<std::__cxx11::string_const*,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>
                  *)local_14);
  }
  else {
    if (3 < iVar2) {
      return local_18;
    }
    if (iVar2 == 1) goto LAB_003c4890;
    if (iVar2 != 2) {
      return local_18;
    }
  }
  bVar1 = __gnu_cxx::__ops::_Iter_equals_val<std::__cxx11::string_const>::operator()
                    ((_Iter_equals_val<std::__cxx11::string_const> *)&local_1c,local_14[0]);
  if (bVar1) {
    return local_14[0];
  }
  __gnu_cxx::
  __normal_iterator<std::__cxx11::string_const*,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>
  ::operator++((__normal_iterator<std::__cxx11::string_const*,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>
                *)local_14);
LAB_003c4890:
  bVar1 = __gnu_cxx::__ops::_Iter_equals_val<std::__cxx11::string_const>::operator()
                    ((_Iter_equals_val<std::__cxx11::string_const> *)&local_1c,local_14[0]);
  if (bVar1) {
    return local_14[0];
  }
  __gnu_cxx::
  __normal_iterator<std::__cxx11::string_const*,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>
  ::operator++((__normal_iterator<std::__cxx11::string_const*,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>
                *)local_14);
  return local_18;
}
