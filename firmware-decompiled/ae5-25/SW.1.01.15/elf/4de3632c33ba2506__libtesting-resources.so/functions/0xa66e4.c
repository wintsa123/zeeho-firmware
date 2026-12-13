// 功能：功能未能确认；可见对 GetUnitTestImpl、UnitTestImpl::type_parameterized_test_registry 的调用。
// 名称：RegisterTypeParameterizedTestSuite
// 地址：0xa66e4
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::RegisterTypeParameterizedTestSuite(char const*,
   testing::internal::CodeLocation) */

void testing::internal::RegisterTypeParameterizedTestSuite(undefined4 param_1,CodeLocation *param_2)

{
  UnitTestImpl *this;
  TypeParameterizedTestSuiteRegistry *pTVar1;
  CodeLocation aCStack_2c [32];

  this = (UnitTestImpl *)GetUnitTestImpl();
  pTVar1 = (TypeParameterizedTestSuiteRegistry *)
           UnitTestImpl::type_parameterized_test_registry(this);
  CodeLocation::CodeLocation(aCStack_2c,param_2);
  TypeParameterizedTestSuiteRegistry::RegisterTestSuite(pTVar1,param_1,aCStack_2c);
  CodeLocation::~CodeLocation(aCStack_2c);
  return;
}
