// 功能：功能未能确认；可见对 GetIgnoredParameterizedTestSuites_abi_cxx11_、find 的调用。
// 名称：InsertSyntheticTestCase
// 地址：0xa64f4
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::InsertSyntheticTestCase(std::__cxx11::string const&,
   testing::internal::CodeLocation, bool) */

void testing::internal::InsertSyntheticTestCase(string *param_1,CodeLocation *param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  string asStack_3d8 [24];
  string asStack_3c0 [24];
  undefined1 auStack_3a8 [348];
  undefined1 auStack_24c [380];
  undefined4 local_d0;
  undefined4 local_cc;
  string asStack_c8 [24];
  string asStack_b0 [24];
  string asStack_98 [24];
  string asStack_80 [24];
  string asStack_68 [24];
  string asStack_50 [24];
  CodeLocation aCStack_38 [28];
  set<std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::__cxx11::string>>
  *local_1c;

  local_1c = (set<std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::__cxx11::string>>
              *)GetIgnoredParameterizedTestSuites_abi_cxx11_();
  local_d0 = std::
             set<std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::__cxx11::string>>
             ::find(local_1c,param_1);
  local_cc = std::
             set<std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::__cxx11::string>>
             ::end(local_1c);
  iVar1 = std::operator!=((_Rb_tree_const_iterator *)&local_d0,(_Rb_tree_const_iterator *)&local_cc)
  ;
  if (iVar1 == 0) {
    memcpy(auStack_24c,
           " is defined via TEST_P, but never instantiated. None of the test cases will run. Either no INSTANTIATE_TEST_SUITE_P is provided or the only ones provided expand to nothing.\n\nIdeally, TEST_P definitions should only ever be included as part of binaries that intend to use them. (As opposed to, for example, being placed in a library that may be linked in to get other utilities.)"
           ,0x17a);
    memcpy(auStack_3a8,
           " is instantiated via INSTANTIATE_TEST_SUITE_P, but no tests are defined via TEST_P . No test cases will run.\n\nIdeally, INSTANTIATE_TEST_SUITE_P should only ever be invoked from code that always depend on code that provides TEST_P. Failing to do so is often an indication of dead code, e.g. the last TEST_P was removed but the rest got left behind."
           ,0x15c);
    std::operator+((char *)asStack_80,(string *)"Parameterized test suite ");
    std::operator+(asStack_98,(char *)asStack_80);
    std::operator+(asStack_b0,(char *)asStack_98);
    std::operator+(asStack_c8,asStack_b0);
    std::operator+(asStack_3c0,(char *)asStack_c8);
    std::__cxx11::string::~string(asStack_c8);
    std::__cxx11::string::~string(asStack_b0);
    std::__cxx11::string::~string(asStack_98);
    std::__cxx11::string::~string(asStack_80);
    std::operator+((char *)asStack_68,(string *)"UninstantiatedParameterizedTestSuite<");
    std::operator+(asStack_3d8,(char *)asStack_68);
    std::__cxx11::string::~string(asStack_68);
    uVar2 = std::__cxx11::string::c_str();
    uVar3 = std::__cxx11::string::c_str();
    uVar4 = *(undefined4 *)(param_2 + 0x18);
    std::__cxx11::string::string(asStack_50,asStack_3c0);
    CodeLocation::CodeLocation(aCStack_38,param_2);
    FUN_000b7904("GoogleTestVerification",uVar2,0,0,uVar3,uVar4,asStack_50);
    FUN_000a649e(asStack_50);
    std::__cxx11::string::~string(asStack_3d8);
    std::__cxx11::string::~string(asStack_3c0);
  }
  return;
}
