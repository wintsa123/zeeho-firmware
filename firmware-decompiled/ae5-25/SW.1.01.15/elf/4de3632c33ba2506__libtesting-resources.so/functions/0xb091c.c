// 功能：输出测试属性节点的 XML（<properties><property name=... value=.../></properties>）。
// 名称：OutputXmlTestProperties
// 地址：0xb091c
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::XmlUnitTestResultPrinter::OutputXmlTestProperties(std::ostream*,
   testing::TestResult const&) */

void testing::internal::XmlUnitTestResultPrinter::OutputXmlTestProperties
               (ostream *param_1,TestResult *param_2)

{
  int iVar1;
  ostream *poVar2;
  char *pcVar3;
  string asStack_b8 [24];
  string asStack_a0 [24];
  allocator aaStack_88 [4];
  allocator aaStack_84 [4];
  XmlUnitTestResultPrinter aXStack_80 [24];
  string asStack_68 [24];
  allocator aaStack_50 [4];
  XmlUnitTestResultPrinter aXStack_4c [24];
  string asStack_34 [24];
  allocator aaStack_1c [4];
  undefined4 local_18;
  int local_14;

  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_a0,"properties",aaStack_88);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_88);
  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_b8,"property",aaStack_84);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_84);
  iVar1 = TestResult::test_property_count(param_2);
  if (0 < iVar1) {
    poVar2 = std::operator<<(param_1,"      <");
    poVar2 = std::operator<<(poVar2,asStack_a0);
    std::operator<<(poVar2,">\n");
    local_14 = 0;
    while (iVar1 = TestResult::test_property_count(param_2), local_14 < iVar1) {
      local_18 = TestResult::GetTestProperty(param_2,local_14);
      poVar2 = std::operator<<(param_1,"        <");
      std::operator<<(poVar2,asStack_b8);
      poVar2 = std::operator<<(param_1," name=\"");
      pcVar3 = (char *)TestProperty::key();
      std::allocator<char>::allocator();
      std::__cxx11::string::string(asStack_68,pcVar3,aaStack_50);
      EscapeXmlAttribute(aXStack_80,asStack_68);
      poVar2 = std::operator<<(poVar2,(string *)aXStack_80);
      std::operator<<(poVar2,"\"");
      std::__cxx11::string::~string((string *)aXStack_80);
      std::__cxx11::string::~string(asStack_68);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_50);
      poVar2 = std::operator<<(param_1," value=\"");
      pcVar3 = (char *)TestProperty::value();
      std::allocator<char>::allocator();
      std::__cxx11::string::string(asStack_34,pcVar3,aaStack_1c);
      EscapeXmlAttribute(aXStack_4c,asStack_34);
      poVar2 = std::operator<<(poVar2,(string *)aXStack_4c);
      std::operator<<(poVar2,"\"");
      std::__cxx11::string::~string((string *)aXStack_4c);
      std::__cxx11::string::~string(asStack_34);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_1c);
      std::operator<<(param_1,"/>\n");
      local_14 = local_14 + 1;
    }
    poVar2 = std::operator<<(param_1,"      </");
    poVar2 = std::operator<<(poVar2,asStack_a0);
    std::operator<<(poVar2,">\n");
  }
  std::__cxx11::string::~string(asStack_b8);
  std::__cxx11::string::~string(asStack_a0);
  return;
}
