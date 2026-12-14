// 功能：在 vector<testing::TestProperty> 中按 TestPropertyKeyIs 谓词线性查找首个匹配元素并返回该位置的迭代器。
// 名称：__find_if<__gnu_cxx::__normal_iterator<testing::TestProperty*,std::vector<testing::TestProperty,std::allocator<testing::TestProperty>>>,__gnu_cxx::__ops::_Iter_pred<testing::internal::TestPropertyKeyIs>>
// 地址：0xcb842
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* __gnu_cxx::__normal_iterator<testing::TestProperty*, std::vector<testing::TestProperty,
   std::allocator<testing::TestProperty> > >
   std::__find_if<__gnu_cxx::__normal_iterator<testing::TestProperty*,
   std::vector<testing::TestProperty, std::allocator<testing::TestProperty> > >,
   __gnu_cxx::__ops::_Iter_pred<testing::internal::TestPropertyKeyIs>
   >(__gnu_cxx::__normal_iterator<testing::TestProperty*, std::vector<testing::TestProperty,
   std::allocator<testing::TestProperty> > >, __gnu_cxx::__normal_iterator<testing::TestProperty*,
   std::vector<testing::TestProperty, std::allocator<testing::TestProperty> > >,
   __gnu_cxx::__ops::_Iter_pred<testing::internal::TestPropertyKeyIs>,
   std::random_access_iterator_tag) */

undefined4
std::
__find_if<__gnu_cxx::__normal_iterator<testing::TestProperty*,std::vector<testing::TestProperty,std::allocator<testing::TestProperty>>>,__gnu_cxx::__ops::_Iter_pred<testing::internal::TestPropertyKeyIs>>
          (undefined4 param_1,undefined4 param_2,
          _Iter_pred<testing::internal::TestPropertyKeyIs> *param_3)

{
  bool bVar1;
  int iVar2;
  undefined4 local_18;
  undefined4 local_14 [2];
  int local_c;

  local_18 = param_2;
  local_14[0] = param_1;
  local_c = __gnu_cxx::operator-((__normal_iterator *)&local_18,(__normal_iterator *)local_14);
  for (local_c = local_c >> 2; 0 < local_c; local_c = local_c + -1) {
    bVar1 = __gnu_cxx::__ops::_Iter_pred<testing::internal::TestPropertyKeyIs>::operator()
                      (param_3,local_14[0]);
    if (bVar1) {
      return local_14[0];
    }
    __gnu_cxx::
    __normal_iterator<testing::TestProperty*,std::vector<testing::TestProperty,std::allocator<testing::TestProperty>>>
    ::operator++((__normal_iterator<testing::TestProperty*,std::vector<testing::TestProperty,std::allocator<testing::TestProperty>>>
                  *)local_14);
    bVar1 = __gnu_cxx::__ops::_Iter_pred<testing::internal::TestPropertyKeyIs>::operator()
                      (param_3,local_14[0]);
    if (bVar1) {
      return local_14[0];
    }
    __gnu_cxx::
    __normal_iterator<testing::TestProperty*,std::vector<testing::TestProperty,std::allocator<testing::TestProperty>>>
    ::operator++((__normal_iterator<testing::TestProperty*,std::vector<testing::TestProperty,std::allocator<testing::TestProperty>>>
                  *)local_14);
    bVar1 = __gnu_cxx::__ops::_Iter_pred<testing::internal::TestPropertyKeyIs>::operator()
                      (param_3,local_14[0]);
    if (bVar1) {
      return local_14[0];
    }
    __gnu_cxx::
    __normal_iterator<testing::TestProperty*,std::vector<testing::TestProperty,std::allocator<testing::TestProperty>>>
    ::operator++((__normal_iterator<testing::TestProperty*,std::vector<testing::TestProperty,std::allocator<testing::TestProperty>>>
                  *)local_14);
    bVar1 = __gnu_cxx::__ops::_Iter_pred<testing::internal::TestPropertyKeyIs>::operator()
                      (param_3,local_14[0]);
    if (bVar1) {
      return local_14[0];
    }
    __gnu_cxx::
    __normal_iterator<testing::TestProperty*,std::vector<testing::TestProperty,std::allocator<testing::TestProperty>>>
    ::operator++((__normal_iterator<testing::TestProperty*,std::vector<testing::TestProperty,std::allocator<testing::TestProperty>>>
                  *)local_14);
  }
  iVar2 = __gnu_cxx::operator-((__normal_iterator *)&local_18,(__normal_iterator *)local_14);
  if (iVar2 == 3) {
    bVar1 = __gnu_cxx::__ops::_Iter_pred<testing::internal::TestPropertyKeyIs>::operator()
                      (param_3,local_14[0]);
    if (bVar1) {
      return local_14[0];
    }
    __gnu_cxx::
    __normal_iterator<testing::TestProperty*,std::vector<testing::TestProperty,std::allocator<testing::TestProperty>>>
    ::operator++((__normal_iterator<testing::TestProperty*,std::vector<testing::TestProperty,std::allocator<testing::TestProperty>>>
                  *)local_14);
  }
  else {
    if (3 < iVar2) {
      return local_18;
    }
    if (iVar2 == 1) goto LAB_000cb940;
    if (iVar2 != 2) {
      return local_18;
    }
  }
  bVar1 = __gnu_cxx::__ops::_Iter_pred<testing::internal::TestPropertyKeyIs>::operator()
                    (param_3,local_14[0]);
  if (bVar1) {
    return local_14[0];
  }
  __gnu_cxx::
  __normal_iterator<testing::TestProperty*,std::vector<testing::TestProperty,std::allocator<testing::TestProperty>>>
  ::operator++((__normal_iterator<testing::TestProperty*,std::vector<testing::TestProperty,std::allocator<testing::TestProperty>>>
                *)local_14);
LAB_000cb940:
  bVar1 = __gnu_cxx::__ops::_Iter_pred<testing::internal::TestPropertyKeyIs>::operator()
                    (param_3,local_14[0]);
  if (bVar1) {
    return local_14[0];
  }
  __gnu_cxx::
  __normal_iterator<testing::TestProperty*,std::vector<testing::TestProperty,std::allocator<testing::TestProperty>>>
  ::operator++((__normal_iterator<testing::TestProperty*,std::vector<testing::TestProperty,std::allocator<testing::TestProperty>>>
                *)local_14);
  return local_18;
}
