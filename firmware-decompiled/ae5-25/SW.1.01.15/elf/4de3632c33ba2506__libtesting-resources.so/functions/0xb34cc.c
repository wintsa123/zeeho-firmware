// 功能：功能未能确认；可见对 allocator、std::__cxx11::string::string 的调用。
// 名称：PrintJsonTestList
// 地址：0xb34cc
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::JsonUnitTestResultPrinter::PrintJsonTestList(std::ostream*,
   std::vector<testing::TestSuite*, std::allocator<testing::TestSuite*> > const&) */

void testing::internal::JsonUnitTestResultPrinter::PrintJsonTestList
               (ostream *param_1,vector *param_2)

{
  bool bVar1;
  undefined4 *puVar2;
  int iVar3;
  ostream *poVar4;
  uint uVar5;
  undefined4 local_a8;
  undefined4 local_a4;
  string asStack_a0 [24];
  string asStack_88 [24];
  allocator aaStack_70 [4];
  string asStack_6c [24];
  allocator aaStack_54 [4];
  string asStack_50 [24];
  allocator aaStack_38 [4];
  string asStack_34 [24];
  allocator aaStack_1c [4];
  TestSuite *local_18;
  vector<testing::TestSuite*,std::allocator<testing::TestSuite*>> *local_14;
  uint local_10;
  int local_c;

  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_88,"testsuites",aaStack_70);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_70);
  FUN_000b11b8(asStack_a0,2);
  std::operator<<(param_1,"{\n");
  local_c = 0;
  local_14 = (vector<testing::TestSuite*,std::allocator<testing::TestSuite*>> *)param_2;
  local_a4 = std::vector<testing::TestSuite*,std::allocator<testing::TestSuite*>>::begin
                       ((vector<testing::TestSuite*,std::allocator<testing::TestSuite*>> *)param_2);
  local_a8 = std::vector<testing::TestSuite*,std::allocator<testing::TestSuite*>>::end(local_14);
  while (bVar1 = __gnu_cxx::operator!=
                           ((__normal_iterator *)&local_a4,(__normal_iterator *)&local_a8), bVar1) {
    puVar2 = (undefined4 *)
             __gnu_cxx::
             __normal_iterator<testing::TestSuite*const*,std::vector<testing::TestSuite*,std::allocator<testing::TestSuite*>>>
             ::operator*((__normal_iterator<testing::TestSuite*const*,std::vector<testing::TestSuite*,std::allocator<testing::TestSuite*>>>
                          *)&local_a4);
    local_18 = (TestSuite *)*puVar2;
    iVar3 = TestSuite::total_test_count(local_18);
    local_c = local_c + iVar3;
    __gnu_cxx::
    __normal_iterator<testing::TestSuite*const*,std::vector<testing::TestSuite*,std::allocator<testing::TestSuite*>>>
    ::operator++((__normal_iterator<testing::TestSuite*const*,std::vector<testing::TestSuite*,std::allocator<testing::TestSuite*>>>
                  *)&local_a4);
  }
  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_6c,"tests",aaStack_54);
  OutputJsonKey(param_1,asStack_88,asStack_6c,local_c,asStack_a0,true);
  std::__cxx11::string::~string(asStack_6c);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_54);
  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_50,"name",aaStack_38);
  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_34,"AllTests",aaStack_1c);
  OutputJsonKey(param_1,asStack_88,asStack_50,asStack_34,asStack_a0,true);
  std::__cxx11::string::~string(asStack_34);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_1c);
  std::__cxx11::string::~string(asStack_50);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_38);
  poVar4 = std::operator<<(param_1,asStack_a0);
  poVar4 = std::operator<<(poVar4,"\"");
  poVar4 = std::operator<<(poVar4,asStack_88);
  std::operator<<(poVar4,"\": [\n");
  local_10 = 0;
  while (uVar5 = std::vector<testing::TestSuite*,std::allocator<testing::TestSuite*>>::size
                           ((vector<testing::TestSuite*,std::allocator<testing::TestSuite*>> *)
                            param_2), local_10 < uVar5) {
    if (local_10 != 0) {
      std::operator<<(param_1,",\n");
    }
    puVar2 = (undefined4 *)
             std::vector<testing::TestSuite*,std::allocator<testing::TestSuite*>>::operator[]
                       ((vector<testing::TestSuite*,std::allocator<testing::TestSuite*>> *)param_2,
                        local_10);
    PrintJsonTestSuite(param_1,(TestSuite *)*puVar2);
    local_10 = local_10 + 1;
  }
  poVar4 = std::operator<<(param_1,"\n");
  poVar4 = std::operator<<(poVar4,asStack_a0);
  poVar4 = std::operator<<(poVar4,"]\n");
  std::operator<<(poVar4,"}\n");
  std::__cxx11::string::~string(asStack_a0);
  std::__cxx11::string::~string(asStack_88);
  return;
}
