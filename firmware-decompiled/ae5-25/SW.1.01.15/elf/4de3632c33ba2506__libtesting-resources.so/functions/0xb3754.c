// 功能：功能未能确认；可见对 Message::Message、TestResult::test_property_count 的调用。
// 名称：TestPropertiesAsJson
// 地址：0xb3754
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::JsonUnitTestResultPrinter::TestPropertiesAsJson(testing::TestResult const&,
   std::__cxx11::string const&) */

JsonUnitTestResultPrinter * __thiscall
testing::internal::JsonUnitTestResultPrinter::TestPropertiesAsJson
          (JsonUnitTestResultPrinter *this,TestResult *param_1,string *param_2)

{
  int iVar1;
  Message *pMVar2;
  char *pcVar3;
  Message aMStack_54 [4];
  char *local_50;
  JsonUnitTestResultPrinter aJStack_4c [24];
  string asStack_34 [24];
  allocator aaStack_1c [4];
  undefined4 local_18;
  int local_14;

  Message::Message(aMStack_54);
  local_14 = 0;
  while (iVar1 = TestResult::test_property_count(param_1), local_14 < iVar1) {
    local_18 = TestResult::GetTestProperty(param_1,local_14);
    pMVar2 = Message::operator<<(aMStack_54,",\n");
    pMVar2 = Message::operator<<(pMVar2,param_2);
    pMVar2 = Message::operator<<(pMVar2,"\"");
    local_50 = (char *)TestProperty::key();
    pMVar2 = Message::operator<<(pMVar2,&local_50);
    pMVar2 = Message::operator<<(pMVar2,"\": ");
    pMVar2 = Message::operator<<(pMVar2,"\"");
    pcVar3 = (char *)TestProperty::value();
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_34,pcVar3,aaStack_1c);
    EscapeJson(aJStack_4c,asStack_34);
    pMVar2 = Message::operator<<(pMVar2,(string *)aJStack_4c);
    Message::operator<<(pMVar2,"\"");
    std::__cxx11::string::~string((string *)aJStack_4c);
    std::__cxx11::string::~string(asStack_34);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_1c);
    local_14 = local_14 + 1;
  }
  Message::GetString_abi_cxx11_();
  Message::~Message(aMStack_54);
  return this;
}
