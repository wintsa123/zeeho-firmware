// 功能：在 vector<TestSuite*> 上从后向前用 reverse_iterator 按 TestSuiteNameIs 谓词查找首个匹配测试套件，返回该反向迭代器。
// 名称：__find_if<std::reverse_iterator<__gnu_cxx::__normal_iterator<testing::TestSuite**,std::vector<testing::TestSuite*,std::allocator<testing::TestSuite*>>>>,__gnu_cxx::__ops::_Iter_pred<testing::internal::TestSuiteNameIs>>
// 地址：0xccdf2
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::reverse_iterator<__gnu_cxx::__normal_iterator<testing::TestSuite**,
   std::vector<testing::TestSuite*, std::allocator<testing::TestSuite*> > > >
   std::__find_if<std::reverse_iterator<__gnu_cxx::__normal_iterator<testing::TestSuite**,
   std::vector<testing::TestSuite*, std::allocator<testing::TestSuite*> > > >,
   __gnu_cxx::__ops::_Iter_pred<testing::internal::TestSuiteNameIs>
   >(std::reverse_iterator<__gnu_cxx::__normal_iterator<testing::TestSuite**,
   std::vector<testing::TestSuite*, std::allocator<testing::TestSuite*> > > >,
   std::reverse_iterator<__gnu_cxx::__normal_iterator<testing::TestSuite**,
   std::vector<testing::TestSuite*, std::allocator<testing::TestSuite*> > > >,
   __gnu_cxx::__ops::_Iter_pred<testing::internal::TestSuiteNameIs>,
   std::random_access_iterator_tag) */

reverse_iterator<__gnu_cxx::__normal_iterator<testing::TestSuite**,std::vector<testing::TestSuite*,std::allocator<testing::TestSuite*>>>>
* std::
  __find_if<std::reverse_iterator<__gnu_cxx::__normal_iterator<testing::TestSuite**,std::vector<testing::TestSuite*,std::allocator<testing::TestSuite*>>>>,__gnu_cxx::__ops::_Iter_pred<testing::internal::TestSuiteNameIs>>
            (reverse_iterator<__gnu_cxx::__normal_iterator<testing::TestSuite**,std::vector<testing::TestSuite*,std::allocator<testing::TestSuite*>>>>
             *param_1,reverse_iterator *param_2,reverse_iterator *param_3,
            _Iter_pred<testing::internal::TestSuiteNameIs> *param_4)

{
  bool bVar1;
  int iVar2;
  reverse_iterator<__gnu_cxx::__normal_iterator<testing::TestSuite**,std::vector<testing::TestSuite*,std::allocator<testing::TestSuite*>>>>
  arStack_28 [4];
  reverse_iterator<__gnu_cxx::__normal_iterator<testing::TestSuite**,std::vector<testing::TestSuite*,std::allocator<testing::TestSuite*>>>>
  arStack_24 [4];
  reverse_iterator<__gnu_cxx::__normal_iterator<testing::TestSuite**,std::vector<testing::TestSuite*,std::allocator<testing::TestSuite*>>>>
  arStack_20 [4];
  reverse_iterator<__gnu_cxx::__normal_iterator<testing::TestSuite**,std::vector<testing::TestSuite*,std::allocator<testing::TestSuite*>>>>
  arStack_1c [4];
  reverse_iterator<__gnu_cxx::__normal_iterator<testing::TestSuite**,std::vector<testing::TestSuite*,std::allocator<testing::TestSuite*>>>>
  arStack_18 [4];
  reverse_iterator<__gnu_cxx::__normal_iterator<testing::TestSuite**,std::vector<testing::TestSuite*,std::allocator<testing::TestSuite*>>>>
  arStack_14 [4];
  reverse_iterator<__gnu_cxx::__normal_iterator<testing::TestSuite**,std::vector<testing::TestSuite*,std::allocator<testing::TestSuite*>>>>
  arStack_10 [4];
  int local_c;

  local_c = operator-(param_3,param_2);
  for (local_c = local_c >> 2; 0 < local_c; local_c = local_c + -1) {
    reverse_iterator<__gnu_cxx::__normal_iterator<testing::TestSuite**,std::vector<testing::TestSuite*,std::allocator<testing::TestSuite*>>>>
    ::reverse_iterator(arStack_28,param_2);
    bVar1 = __gnu_cxx::__ops::_Iter_pred<testing::internal::TestSuiteNameIs>::operator()
                      (param_4,arStack_28);
    if (bVar1) {
      reverse_iterator<__gnu_cxx::__normal_iterator<testing::TestSuite**,std::vector<testing::TestSuite*,std::allocator<testing::TestSuite*>>>>
      ::reverse_iterator(param_1,param_2);
      return param_1;
    }
    reverse_iterator<__gnu_cxx::__normal_iterator<testing::TestSuite**,std::vector<testing::TestSuite*,std::allocator<testing::TestSuite*>>>>
    ::operator++((reverse_iterator<__gnu_cxx::__normal_iterator<testing::TestSuite**,std::vector<testing::TestSuite*,std::allocator<testing::TestSuite*>>>>
                  *)param_2);
    reverse_iterator<__gnu_cxx::__normal_iterator<testing::TestSuite**,std::vector<testing::TestSuite*,std::allocator<testing::TestSuite*>>>>
    ::reverse_iterator(arStack_24,param_2);
    bVar1 = __gnu_cxx::__ops::_Iter_pred<testing::internal::TestSuiteNameIs>::operator()
                      (param_4,arStack_24);
    if (bVar1) {
      reverse_iterator<__gnu_cxx::__normal_iterator<testing::TestSuite**,std::vector<testing::TestSuite*,std::allocator<testing::TestSuite*>>>>
      ::reverse_iterator(param_1,param_2);
      return param_1;
    }
    reverse_iterator<__gnu_cxx::__normal_iterator<testing::TestSuite**,std::vector<testing::TestSuite*,std::allocator<testing::TestSuite*>>>>
    ::operator++((reverse_iterator<__gnu_cxx::__normal_iterator<testing::TestSuite**,std::vector<testing::TestSuite*,std::allocator<testing::TestSuite*>>>>
                  *)param_2);
    reverse_iterator<__gnu_cxx::__normal_iterator<testing::TestSuite**,std::vector<testing::TestSuite*,std::allocator<testing::TestSuite*>>>>
    ::reverse_iterator(arStack_20,param_2);
    bVar1 = __gnu_cxx::__ops::_Iter_pred<testing::internal::TestSuiteNameIs>::operator()
                      (param_4,arStack_20);
    if (bVar1) {
      reverse_iterator<__gnu_cxx::__normal_iterator<testing::TestSuite**,std::vector<testing::TestSuite*,std::allocator<testing::TestSuite*>>>>
      ::reverse_iterator(param_1,param_2);
      return param_1;
    }
    reverse_iterator<__gnu_cxx::__normal_iterator<testing::TestSuite**,std::vector<testing::TestSuite*,std::allocator<testing::TestSuite*>>>>
    ::operator++((reverse_iterator<__gnu_cxx::__normal_iterator<testing::TestSuite**,std::vector<testing::TestSuite*,std::allocator<testing::TestSuite*>>>>
                  *)param_2);
    reverse_iterator<__gnu_cxx::__normal_iterator<testing::TestSuite**,std::vector<testing::TestSuite*,std::allocator<testing::TestSuite*>>>>
    ::reverse_iterator(arStack_1c,param_2);
    bVar1 = __gnu_cxx::__ops::_Iter_pred<testing::internal::TestSuiteNameIs>::operator()
                      (param_4,arStack_1c);
    if (bVar1) {
      reverse_iterator<__gnu_cxx::__normal_iterator<testing::TestSuite**,std::vector<testing::TestSuite*,std::allocator<testing::TestSuite*>>>>
      ::reverse_iterator(param_1,param_2);
      return param_1;
    }
    reverse_iterator<__gnu_cxx::__normal_iterator<testing::TestSuite**,std::vector<testing::TestSuite*,std::allocator<testing::TestSuite*>>>>
    ::operator++((reverse_iterator<__gnu_cxx::__normal_iterator<testing::TestSuite**,std::vector<testing::TestSuite*,std::allocator<testing::TestSuite*>>>>
                  *)param_2);
  }
  iVar2 = operator-(param_3,param_2);
  if (iVar2 == 3) {
    reverse_iterator<__gnu_cxx::__normal_iterator<testing::TestSuite**,std::vector<testing::TestSuite*,std::allocator<testing::TestSuite*>>>>
    ::reverse_iterator(arStack_18,param_2);
    bVar1 = __gnu_cxx::__ops::_Iter_pred<testing::internal::TestSuiteNameIs>::operator()
                      (param_4,arStack_18);
    if (bVar1) {
      reverse_iterator<__gnu_cxx::__normal_iterator<testing::TestSuite**,std::vector<testing::TestSuite*,std::allocator<testing::TestSuite*>>>>
      ::reverse_iterator(param_1,param_2);
      return param_1;
    }
    reverse_iterator<__gnu_cxx::__normal_iterator<testing::TestSuite**,std::vector<testing::TestSuite*,std::allocator<testing::TestSuite*>>>>
    ::operator++((reverse_iterator<__gnu_cxx::__normal_iterator<testing::TestSuite**,std::vector<testing::TestSuite*,std::allocator<testing::TestSuite*>>>>
                  *)param_2);
LAB_000ccf1e:
    reverse_iterator<__gnu_cxx::__normal_iterator<testing::TestSuite**,std::vector<testing::TestSuite*,std::allocator<testing::TestSuite*>>>>
    ::reverse_iterator(arStack_14,param_2);
    bVar1 = __gnu_cxx::__ops::_Iter_pred<testing::internal::TestSuiteNameIs>::operator()
                      (param_4,arStack_14);
    if (bVar1) {
      reverse_iterator<__gnu_cxx::__normal_iterator<testing::TestSuite**,std::vector<testing::TestSuite*,std::allocator<testing::TestSuite*>>>>
      ::reverse_iterator(param_1,param_2);
      return param_1;
    }
    reverse_iterator<__gnu_cxx::__normal_iterator<testing::TestSuite**,std::vector<testing::TestSuite*,std::allocator<testing::TestSuite*>>>>
    ::operator++((reverse_iterator<__gnu_cxx::__normal_iterator<testing::TestSuite**,std::vector<testing::TestSuite*,std::allocator<testing::TestSuite*>>>>
                  *)param_2);
  }
  else {
    if (3 < iVar2) goto LAB_000ccf7a;
    if (iVar2 != 1) {
      if (iVar2 != 2) goto LAB_000ccf7a;
      goto LAB_000ccf1e;
    }
  }
  reverse_iterator<__gnu_cxx::__normal_iterator<testing::TestSuite**,std::vector<testing::TestSuite*,std::allocator<testing::TestSuite*>>>>
  ::reverse_iterator(arStack_10,param_2);
  bVar1 = __gnu_cxx::__ops::_Iter_pred<testing::internal::TestSuiteNameIs>::operator()
                    (param_4,arStack_10);
  if (bVar1) {
    reverse_iterator<__gnu_cxx::__normal_iterator<testing::TestSuite**,std::vector<testing::TestSuite*,std::allocator<testing::TestSuite*>>>>
    ::reverse_iterator(param_1,param_2);
    return param_1;
  }
  reverse_iterator<__gnu_cxx::__normal_iterator<testing::TestSuite**,std::vector<testing::TestSuite*,std::allocator<testing::TestSuite*>>>>
  ::operator++((reverse_iterator<__gnu_cxx::__normal_iterator<testing::TestSuite**,std::vector<testing::TestSuite*,std::allocator<testing::TestSuite*>>>>
                *)param_2);
LAB_000ccf7a:
  reverse_iterator<__gnu_cxx::__normal_iterator<testing::TestSuite**,std::vector<testing::TestSuite*,std::allocator<testing::TestSuite*>>>>
  ::reverse_iterator(param_1,param_3);
  return param_1;
}
