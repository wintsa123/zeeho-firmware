// 功能：TypeParameterizedTestSuiteRegistry::CheckForInstantiations：遍历所有类型参数化套件，对其未实例化的套件生成合成失败测试。
// 名称：CheckForInstantiations
// 地址：0xa6952
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::TypeParameterizedTestSuiteRegistry::CheckForInstantiations() */

void __thiscall
testing::internal::TypeParameterizedTestSuiteRegistry::CheckForInstantiations
          (TypeParameterizedTestSuiteRegistry *this)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  string asStack_114 [24];
  string asStack_fc [24];
  undefined4 local_e4;
  undefined4 local_e0;
  undefined4 local_dc;
  undefined4 local_d8;
  string asStack_d4 [24];
  string asStack_bc [24];
  string asStack_a4 [24];
  string asStack_8c [24];
  string asStack_74 [24];
  pair<std::__cxx11::string_const,testing::internal::TypeParameterizedTestSuiteRegistry::TypeParameterizedTestSuiteInfo>
  apStack_5c [56];
  string *local_24;
  map<std::__cxx11::string,testing::internal::TypeParameterizedTestSuiteRegistry::TypeParameterizedTestSuiteInfo,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,testing::internal::TypeParameterizedTestSuiteRegistry::TypeParameterizedTestSuiteInfo>>>
  *local_20;
  set<std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::__cxx11::string>>
  *local_1c;

  local_1c = (set<std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::__cxx11::string>>
              *)GetIgnoredParameterizedTestSuites_abi_cxx11_();
  local_20 = (map<std::__cxx11::string,testing::internal::TypeParameterizedTestSuiteRegistry::TypeParameterizedTestSuiteInfo,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,testing::internal::TypeParameterizedTestSuiteRegistry::TypeParameterizedTestSuiteInfo>>>
              *)this;
  local_e0 = std::
             map<std::__cxx11::string,testing::internal::TypeParameterizedTestSuiteRegistry::TypeParameterizedTestSuiteInfo,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,testing::internal::TypeParameterizedTestSuiteRegistry::TypeParameterizedTestSuiteInfo>>>
             ::begin((map<std::__cxx11::string,testing::internal::TypeParameterizedTestSuiteRegistry::TypeParameterizedTestSuiteInfo,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,testing::internal::TypeParameterizedTestSuiteRegistry::TypeParameterizedTestSuiteInfo>>>
                      *)this);
  local_e4 = std::
             map<std::__cxx11::string,testing::internal::TypeParameterizedTestSuiteRegistry::TypeParameterizedTestSuiteInfo,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,testing::internal::TypeParameterizedTestSuiteRegistry::TypeParameterizedTestSuiteInfo>>>
             ::end(local_20);
  while (iVar1 = std::operator!=((_Rb_tree_iterator *)&local_e0,(_Rb_tree_iterator *)&local_e4),
        iVar1 != 0) {
    local_24 = (string *)
               std::
               _Rb_tree_iterator<std::pair<std::__cxx11::string_const,testing::internal::TypeParameterizedTestSuiteRegistry::TypeParameterizedTestSuiteInfo>>
               ::operator*((_Rb_tree_iterator<std::pair<std::__cxx11::string_const,testing::internal::TypeParameterizedTestSuiteRegistry::TypeParameterizedTestSuiteInfo>>
                            *)&local_e0);
    if (local_24[0x34] == (string)0x0) {
      local_dc = std::
                 set<std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::__cxx11::string>>
                 ::find(local_1c,local_24);
      local_d8 = std::
                 set<std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::__cxx11::string>>
                 ::end(local_1c);
      iVar1 = std::operator!=((_Rb_tree_const_iterator *)&local_dc,
                              (_Rb_tree_const_iterator *)&local_d8);
      if (iVar1 == 0) {
        std::operator+((char *)asStack_a4,(string *)"Type parameterized test suite ");
        std::operator+(asStack_bc,(char *)asStack_a4);
        std::operator+(asStack_d4,asStack_bc);
        std::operator+(asStack_fc,(char *)asStack_d4);
        std::__cxx11::string::~string(asStack_d4);
        std::__cxx11::string::~string(asStack_bc);
        std::__cxx11::string::~string(asStack_a4);
        std::operator+((char *)asStack_8c,(string *)"UninstantiatedTypeParameterizedTestSuite<");
        std::operator+(asStack_114,(char *)asStack_8c);
        std::__cxx11::string::~string(asStack_8c);
        uVar2 = std::__cxx11::string::c_str();
        uVar3 = std::__cxx11::string::c_str();
        uVar4 = *(undefined4 *)(local_24 + 0x30);
        std::__cxx11::string::string(asStack_74,asStack_fc);
        std::
        pair<std::__cxx11::string_const,testing::internal::TypeParameterizedTestSuiteRegistry::TypeParameterizedTestSuiteInfo>
        ::pair(apStack_5c,(pair *)local_24);
        FUN_000b7a40("GoogleTestVerification",uVar2,0,0,uVar3,uVar4,asStack_74);
        FUN_000a68fc(asStack_74);
        std::__cxx11::string::~string(asStack_114);
        std::__cxx11::string::~string(asStack_fc);
      }
    }
    std::
    _Rb_tree_iterator<std::pair<std::__cxx11::string_const,testing::internal::TypeParameterizedTestSuiteRegistry::TypeParameterizedTestSuiteInfo>>
    ::operator++((_Rb_tree_iterator<std::pair<std::__cxx11::string_const,testing::internal::TypeParameterizedTestSuiteRegistry::TypeParameterizedTestSuiteInfo>>
                  *)&local_e0);
  }
  return;
}
