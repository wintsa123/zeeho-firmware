// 功能：功能未能确认；可见对 GetUnitTestImpl、UnitTestImpl::type_parameterized_test_registry 的调用。
// 名称：RegisterTypeParameterizedTestSuiteInstantiation
// 地址：0xa6728
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::RegisterTypeParameterizedTestSuiteInstantiation(char const*) */

void testing::internal::RegisterTypeParameterizedTestSuiteInstantiation(char *param_1)

{
  UnitTestImpl *this;
  TypeParameterizedTestSuiteRegistry *this_00;

  this = (UnitTestImpl *)GetUnitTestImpl();
  this_00 = (TypeParameterizedTestSuiteRegistry *)
            UnitTestImpl::type_parameterized_test_registry(this);
  TypeParameterizedTestSuiteRegistry::RegisterInstantiation(this_00,param_1);
  return;
}
