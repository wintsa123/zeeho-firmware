// 功能：功能未能确认；可见对 TestProperty::key、allocator 的调用。
// 名称：ValidateTestProperty
// 地址：0xaacbc
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::TestResult::ValidateTestProperty(std::__cxx11::string const&, testing::TestProperty
   const&) */

undefined4 testing::TestResult::ValidateTestProperty(string *param_1,TestProperty *param_2)

{
  char *pcVar1;
  undefined4 uVar2;
  string asStack_38 [24];
  allocator aaStack_20 [4];
  vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> avStack_1c [16];

  pcVar1 = (char *)TestProperty::key();
  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_38,pcVar1,aaStack_20);
  FUN_000aa882(avStack_1c,param_1);
  uVar2 = FUN_000aab90(asStack_38,avStack_1c,avStack_1c,asStack_38,param_2);
  std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::~vector(avStack_1c);
  std::__cxx11::string::~string(asStack_38);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_20);
  return uVar2;
}
