// 功能：_Iter_pred：执行函数调用运算。
// 名称：operator()
// 地址：0xcf8d8
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* bool
   __gnu_cxx::__ops::_Iter_pred<testing::internal::TestSuiteNameIs>::TEMPNAMEPLACEHOLDERVALUE(std::reverse_iterator<__gnu_cxx::__normal_iterator<testing::TestSuite**,
   std::vector<testing::TestSuite*, std::allocator<testing::TestSuite*> > > >) */

bool __thiscall
__gnu_cxx::__ops::_Iter_pred<testing::internal::TestSuiteNameIs>::operator()
          (_Iter_pred<testing::internal::TestSuiteNameIs> *this,
          reverse_iterator<__gnu_cxx::__normal_iterator<testing::TestSuite**,std::vector<testing::TestSuite*,std::allocator<testing::TestSuite*>>>>
          *param_2)

{
  undefined1 uVar1;
  undefined4 *puVar2;

  puVar2 = (undefined4 *)
           std::
           reverse_iterator<__gnu_cxx::__normal_iterator<testing::TestSuite**,std::vector<testing::TestSuite*,std::allocator<testing::TestSuite*>>>>
           ::operator*(param_2);
  uVar1 = testing::internal::TestSuiteNameIs::operator()
                    ((TestSuiteNameIs *)this,(TestSuite *)*puVar2);
  return (bool)uVar1;
}
