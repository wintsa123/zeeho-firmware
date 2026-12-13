// 功能：析构 ParameterizedTestSuiteRegistry 对象。
// 名称：~ParameterizedTestSuiteRegistry
// 地址：0xbab2c
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::ParameterizedTestSuiteRegistry::~ParameterizedTestSuiteRegistry() */

ParameterizedTestSuiteRegistry * __thiscall
testing::internal::ParameterizedTestSuiteRegistry::~ParameterizedTestSuiteRegistry
          (ParameterizedTestSuiteRegistry *this)

{
  bool bVar1;
  int *piVar2;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 *local_10;
  vector<testing::internal::ParameterizedTestSuiteInfoBase*,std::allocator<testing::internal::ParameterizedTestSuiteInfoBase*>>
  *local_c;

  local_c = (vector<testing::internal::ParameterizedTestSuiteInfoBase*,std::allocator<testing::internal::ParameterizedTestSuiteInfoBase*>>
             *)this;
  local_14 = std::
             vector<testing::internal::ParameterizedTestSuiteInfoBase*,std::allocator<testing::internal::ParameterizedTestSuiteInfoBase*>>
             ::begin((vector<testing::internal::ParameterizedTestSuiteInfoBase*,std::allocator<testing::internal::ParameterizedTestSuiteInfoBase*>>
                      *)this);
  local_18 = std::
             vector<testing::internal::ParameterizedTestSuiteInfoBase*,std::allocator<testing::internal::ParameterizedTestSuiteInfoBase*>>
             ::end(local_c);
  while (bVar1 = __gnu_cxx::operator!=
                           ((__normal_iterator *)&local_14,(__normal_iterator *)&local_18), bVar1) {
    local_10 = (undefined4 *)
               __gnu_cxx::
               __normal_iterator<testing::internal::ParameterizedTestSuiteInfoBase**,std::vector<testing::internal::ParameterizedTestSuiteInfoBase*,std::allocator<testing::internal::ParameterizedTestSuiteInfoBase*>>>
               ::operator*((__normal_iterator<testing::internal::ParameterizedTestSuiteInfoBase**,std::vector<testing::internal::ParameterizedTestSuiteInfoBase*,std::allocator<testing::internal::ParameterizedTestSuiteInfoBase*>>>
                            *)&local_14);
    piVar2 = (int *)*local_10;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))(piVar2);
    }
    __gnu_cxx::
    __normal_iterator<testing::internal::ParameterizedTestSuiteInfoBase**,std::vector<testing::internal::ParameterizedTestSuiteInfoBase*,std::allocator<testing::internal::ParameterizedTestSuiteInfoBase*>>>
    ::operator++((__normal_iterator<testing::internal::ParameterizedTestSuiteInfoBase**,std::vector<testing::internal::ParameterizedTestSuiteInfoBase*,std::allocator<testing::internal::ParameterizedTestSuiteInfoBase*>>>
                  *)&local_14);
  }
  std::
  vector<testing::internal::ParameterizedTestSuiteInfoBase*,std::allocator<testing::internal::ParameterizedTestSuiteInfoBase*>>
  ::~vector((vector<testing::internal::ParameterizedTestSuiteInfoBase*,std::allocator<testing::internal::ParameterizedTestSuiteInfoBase*>>
             *)this);
  return this;
}
