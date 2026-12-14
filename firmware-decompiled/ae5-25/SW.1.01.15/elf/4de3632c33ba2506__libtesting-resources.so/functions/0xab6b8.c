// 功能：根据套件名、测试名、类型/值参数和代码位置构造 TestInfo，向内建 UnitTestImpl 注册并返回该对象。
// 名称：MakeAndRegisterTestInfo
// 地址：0xab6b8
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::MakeAndRegisterTestInfo(char const*, char const*, char const*, char const*,
   testing::internal::CodeLocation, void const*, void (*)(), void (*)(),
   testing::internal::TestFactoryBase*) */

TestInfo *
testing::internal::MakeAndRegisterTestInfo
          (char *param_1,char *param_2,undefined4 param_3,undefined4 param_4,CodeLocation *param_5,
          undefined4 param_6,_func_void *param_7,_func_void *param_8,undefined4 param_9)

{
  TestInfo *pTVar1;
  UnitTestImpl *this;
  string asStack_70 [24];
  allocator aaStack_58 [4];
  string asStack_54 [24];
  allocator aaStack_3c [4];
  CodeLocation aCStack_38 [28];
  TestInfo *local_1c;

  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_70,param_1,aaStack_58);
  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_54,param_2,aaStack_3c);
  CodeLocation::CodeLocation(aCStack_38,param_5);
  pTVar1 = operator_new(0xb0);
  TestInfo::TestInfo(pTVar1,asStack_70,asStack_54,param_3,param_4,aCStack_38,param_6,param_9);
  local_1c = pTVar1;
  CodeLocation::~CodeLocation(aCStack_38);
  std::__cxx11::string::~string(asStack_54);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_3c);
  std::__cxx11::string::~string(asStack_70);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_58);
  this = (UnitTestImpl *)GetUnitTestImpl();
  UnitTestImpl::AddTestInfo(this,param_7,param_8,local_1c);
  return local_1c;
}
