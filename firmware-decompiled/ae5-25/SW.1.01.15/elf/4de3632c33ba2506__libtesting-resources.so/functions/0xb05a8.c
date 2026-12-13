// 功能：功能未能确认；可见对 allocator、std::__cxx11::string::string 的调用。
// 名称：PrintXmlTestsList
// 地址：0xb05a8
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::XmlUnitTestResultPrinter::PrintXmlTestsList(std::ostream*,
   std::vector<testing::TestSuite*, std::allocator<testing::TestSuite*> > const&) */

void testing::internal::XmlUnitTestResultPrinter::PrintXmlTestsList
               (ostream *param_1,vector *param_2)

{
  bool bVar1;
  ostream *poVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 local_b4;
  undefined4 local_b0;
  undefined4 local_ac;
  undefined4 local_a8;
  int local_a4;
  string asStack_a0 [24];
  allocator aaStack_88 [4];
  string asStack_84 [24];
  allocator aaStack_6c [4];
  internal aiStack_68 [24];
  string asStack_50 [24];
  allocator aaStack_38 [4];
  string asStack_34 [24];
  allocator aaStack_1c [4];
  TestSuite *local_18;
  TestSuite *local_14;
  vector<testing::TestSuite*,std::allocator<testing::TestSuite*>> *local_10;
  vector<testing::TestSuite*,std::allocator<testing::TestSuite*>> *local_c;

  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_a0,"testsuites",aaStack_88);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_88);
  std::operator<<(param_1,"<?xml version=\"1.0\" encoding=\"UTF-8\"?>\n");
  poVar2 = std::operator<<(param_1,"<");
  std::operator<<(poVar2,asStack_a0);
  local_a4 = 0;
  local_c = (vector<testing::TestSuite*,std::allocator<testing::TestSuite*>> *)param_2;
  local_a8 = std::vector<testing::TestSuite*,std::allocator<testing::TestSuite*>>::begin
                       ((vector<testing::TestSuite*,std::allocator<testing::TestSuite*>> *)param_2);
  local_ac = std::vector<testing::TestSuite*,std::allocator<testing::TestSuite*>>::end(local_c);
  while (bVar1 = __gnu_cxx::operator!=
                           ((__normal_iterator *)&local_a8,(__normal_iterator *)&local_ac), bVar1) {
    puVar3 = (undefined4 *)
             __gnu_cxx::
             __normal_iterator<testing::TestSuite*const*,std::vector<testing::TestSuite*,std::allocator<testing::TestSuite*>>>
             ::operator*((__normal_iterator<testing::TestSuite*const*,std::vector<testing::TestSuite*,std::allocator<testing::TestSuite*>>>
                          *)&local_a8);
    local_18 = (TestSuite *)*puVar3;
    iVar4 = TestSuite::total_test_count(local_18);
    local_a4 = local_a4 + iVar4;
    __gnu_cxx::
    __normal_iterator<testing::TestSuite*const*,std::vector<testing::TestSuite*,std::allocator<testing::TestSuite*>>>
    ::operator++((__normal_iterator<testing::TestSuite*const*,std::vector<testing::TestSuite*,std::allocator<testing::TestSuite*>>>
                  *)&local_a8);
  }
  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_84,"tests",aaStack_6c);
  StreamableToString<int>(aiStack_68,&local_a4);
  OutputXmlAttribute(param_1,asStack_a0,asStack_84,(string *)aiStack_68);
  std::__cxx11::string::~string((string *)aiStack_68);
  std::__cxx11::string::~string(asStack_84);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_6c);
  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_50,"name",aaStack_38);
  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_34,"AllTests",aaStack_1c);
  OutputXmlAttribute(param_1,asStack_a0,asStack_50,asStack_34);
  std::__cxx11::string::~string(asStack_34);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_1c);
  std::__cxx11::string::~string(asStack_50);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_38);
  std::operator<<(param_1,">\n");
  local_10 = (vector<testing::TestSuite*,std::allocator<testing::TestSuite*>> *)param_2;
  local_b0 = std::vector<testing::TestSuite*,std::allocator<testing::TestSuite*>>::begin
                       ((vector<testing::TestSuite*,std::allocator<testing::TestSuite*>> *)param_2);
  local_b4 = std::vector<testing::TestSuite*,std::allocator<testing::TestSuite*>>::end(local_10);
  while (bVar1 = __gnu_cxx::operator!=
                           ((__normal_iterator *)&local_b0,(__normal_iterator *)&local_b4), bVar1) {
    puVar3 = (undefined4 *)
             __gnu_cxx::
             __normal_iterator<testing::TestSuite*const*,std::vector<testing::TestSuite*,std::allocator<testing::TestSuite*>>>
             ::operator*((__normal_iterator<testing::TestSuite*const*,std::vector<testing::TestSuite*,std::allocator<testing::TestSuite*>>>
                          *)&local_b0);
    local_14 = (TestSuite *)*puVar3;
    PrintXmlTestSuite(param_1,local_14);
    __gnu_cxx::
    __normal_iterator<testing::TestSuite*const*,std::vector<testing::TestSuite*,std::allocator<testing::TestSuite*>>>
    ::operator++((__normal_iterator<testing::TestSuite*const*,std::vector<testing::TestSuite*,std::allocator<testing::TestSuite*>>>
                  *)&local_b0);
  }
  poVar2 = std::operator<<(param_1,"</");
  poVar2 = std::operator<<(poVar2,asStack_a0);
  std::operator<<(poVar2,">\n");
  std::__cxx11::string::~string(asStack_a0);
  return;
}
