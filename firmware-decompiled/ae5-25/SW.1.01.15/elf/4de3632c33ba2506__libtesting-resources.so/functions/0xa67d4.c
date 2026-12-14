// 功能：TypeParameterizedTestSuiteRegistry::RegisterInstantiation：在套件表中查找并记录其实例化标志，未知套件时写日志。
// 名称：RegisterInstantiation
// 地址：0xa67d4
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::TypeParameterizedTestSuiteRegistry::RegisterInstantiation(char const*) */

void __thiscall
testing::internal::TypeParameterizedTestSuiteRegistry::RegisterInstantiation
          (TypeParameterizedTestSuiteRegistry *this,char *param_1)

{
  int iVar1;
  ostream *poVar2;
  undefined4 local_38;
  string asStack_34 [24];
  allocator aaStack_1c [4];
  undefined4 local_18;
  GTestLog aGStack_14 [8];

  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_34,param_1,aaStack_1c);
  local_38 = std::
             map<std::__cxx11::string,testing::internal::TypeParameterizedTestSuiteRegistry::TypeParameterizedTestSuiteInfo,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,testing::internal::TypeParameterizedTestSuiteRegistry::TypeParameterizedTestSuiteInfo>>>
             ::find((map<std::__cxx11::string,testing::internal::TypeParameterizedTestSuiteRegistry::TypeParameterizedTestSuiteInfo,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,testing::internal::TypeParameterizedTestSuiteRegistry::TypeParameterizedTestSuiteInfo>>>
                     *)this,asStack_34);
  std::__cxx11::string::~string(asStack_34);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_1c);
  local_18 = std::
             map<std::__cxx11::string,testing::internal::TypeParameterizedTestSuiteRegistry::TypeParameterizedTestSuiteInfo,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,testing::internal::TypeParameterizedTestSuiteRegistry::TypeParameterizedTestSuiteInfo>>>
             ::end((map<std::__cxx11::string,testing::internal::TypeParameterizedTestSuiteRegistry::TypeParameterizedTestSuiteInfo,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,testing::internal::TypeParameterizedTestSuiteRegistry::TypeParameterizedTestSuiteInfo>>>
                    *)this);
  iVar1 = std::operator!=((_Rb_tree_iterator *)&local_38,(_Rb_tree_iterator *)&local_18);
  if (iVar1 == 0) {
    GTestLog::GTestLog(aGStack_14,2,
                       "/home/chenjian/11/downloadSDK/aws-sdk-cpp/tests/testing-resources/source/external/gtest/src/gtest.cc"
                       ,0x22e);
    poVar2 = (ostream *)GTestLog::GetStream();
    poVar2 = std::operator<<(poVar2,"Unknown type parameterized test suit \'");
    poVar2 = std::operator<<(poVar2,param_1);
    std::operator<<(poVar2,"\'");
    GTestLog::~GTestLog(aGStack_14);
  }
  else {
    iVar1 = std::
            _Rb_tree_iterator<std::pair<std::__cxx11::string_const,testing::internal::TypeParameterizedTestSuiteRegistry::TypeParameterizedTestSuiteInfo>>
            ::operator->((_Rb_tree_iterator<std::pair<std::__cxx11::string_const,testing::internal::TypeParameterizedTestSuiteRegistry::TypeParameterizedTestSuiteInfo>>
                          *)&local_38);
    *(undefined1 *)(iVar1 + 0x34) = 1;
  }
  return;
}
