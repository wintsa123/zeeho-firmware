// 功能：功能未能确认；可见对 ValidateTestProperty、internal::GTestMutexLock::GTestMutexLock 的调用。
// 名称：RecordProperty
// 地址：0xaa73e
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::TestResult::RecordProperty(std::__cxx11::string const&, testing::TestProperty const&) */

void __thiscall
testing::TestResult::RecordProperty(TestResult *this,string *param_1,TestProperty *param_2)

{
  char cVar1;
  bool bVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  char *pcVar5;
  TestProperty *this_00;
  undefined4 local_74;
  GTestMutexLock aGStack_70 [4];
  TestPropertyKeyIs aTStack_6c [24];
  string asStack_54 [24];
  allocator aaStack_3c [4];
  undefined4 local_38;
  string asStack_34 [24];
  allocator aaStack_1c [8];

  cVar1 = ValidateTestProperty(param_1,param_2);
  if (cVar1 == '\x01') {
    internal::GTestMutexLock::GTestMutexLock(aGStack_70,(MutexBase *)this);
    uVar3 = std::vector<testing::TestProperty,std::allocator<testing::TestProperty>>::begin
                      ((vector<testing::TestProperty,std::allocator<testing::TestProperty>> *)
                       (this + 0x2c));
    uVar4 = std::vector<testing::TestProperty,std::allocator<testing::TestProperty>>::end
                      ((vector<testing::TestProperty,std::allocator<testing::TestProperty>> *)
                       (this + 0x2c));
    pcVar5 = (char *)TestProperty::key();
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_54,pcVar5,aaStack_3c);
    internal::TestPropertyKeyIs::TestPropertyKeyIs(aTStack_6c,asStack_54);
    local_74 = std::
               find_if<__gnu_cxx::__normal_iterator<testing::TestProperty*,std::vector<testing::TestProperty,std::allocator<testing::TestProperty>>>,testing::internal::TestPropertyKeyIs>
                         (uVar3,uVar4,aTStack_6c);
    internal::TestPropertyKeyIs::~TestPropertyKeyIs(aTStack_6c);
    std::__cxx11::string::~string(asStack_54);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_3c);
    local_38 = std::vector<testing::TestProperty,std::allocator<testing::TestProperty>>::end
                         ((vector<testing::TestProperty,std::allocator<testing::TestProperty>> *)
                          (this + 0x2c));
    bVar2 = __gnu_cxx::operator==((__normal_iterator *)&local_74,(__normal_iterator *)&local_38);
    if (bVar2) {
      std::vector<testing::TestProperty,std::allocator<testing::TestProperty>>::push_back
                ((vector<testing::TestProperty,std::allocator<testing::TestProperty>> *)
                 (this + 0x2c),param_2);
    }
    else {
      this_00 = (TestProperty *)
                __gnu_cxx::
                __normal_iterator<testing::TestProperty*,std::vector<testing::TestProperty,std::allocator<testing::TestProperty>>>
                ::operator->((__normal_iterator<testing::TestProperty*,std::vector<testing::TestProperty,std::allocator<testing::TestProperty>>>
                              *)&local_74);
      pcVar5 = (char *)TestProperty::value();
      std::allocator<char>::allocator();
      std::__cxx11::string::string(asStack_34,pcVar5,aaStack_1c);
      TestProperty::SetValue(this_00,asStack_34);
      std::__cxx11::string::~string(asStack_34);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_1c);
    }
    internal::GTestMutexLock::~GTestMutexLock(aGStack_70);
  }
  return;
}
