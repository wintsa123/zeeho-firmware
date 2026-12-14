// 功能：向输出流写出过滤非法字符并转义后的 XML 属性 name="value"。
// 名称：OutputXmlAttribute
// 地址：0xae5e0
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::XmlUnitTestResultPrinter::OutputXmlAttribute(std::ostream*,
   std::__cxx11::string const&, std::__cxx11::string const&, std::__cxx11::string const&) */

void testing::internal::XmlUnitTestResultPrinter::OutputXmlAttribute
               (ostream *param_1,string *param_2,string *param_3,string *param_4)

{
  bool bVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  ostream *poVar5;
  vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> avStack_44 [12];
  undefined4 local_38;
  undefined4 local_34;
  GTestLog aGStack_30 [4];
  XmlUnitTestResultPrinter aXStack_2c [24];
  vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *local_14;

  FUN_000aa990(avStack_44,param_2);
  local_14 = avStack_44;
  uVar2 = std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::begin(local_14);
  uVar3 = std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::end(local_14);
  local_38 = std::
             find<__gnu_cxx::__normal_iterator<std::__cxx11::string_const*,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>,std::__cxx11::string>
                       (uVar2,uVar3,param_3);
  local_34 = std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::end(local_14);
  bVar1 = __gnu_cxx::operator!=((__normal_iterator *)&local_38,(__normal_iterator *)&local_34);
  iVar4 = IsTrue(bVar1);
  if (iVar4 == 0) {
    GTestLog::GTestLog(aGStack_30,3,
                       "/home/chenjian/11/downloadSDK/aws-sdk-cpp/tests/testing-resources/source/external/gtest/src/gtest.cc"
                       ,0x1041);
    poVar5 = (ostream *)GTestLog::GetStream();
    poVar5 = std::operator<<(poVar5,
                             "Condition std::find(allowed_names.begin(), allowed_names.end(), name) != allowed_names.end() failed. "
                            );
    poVar5 = std::operator<<(poVar5,"Attribute ");
    poVar5 = std::operator<<(poVar5,param_3);
    poVar5 = std::operator<<(poVar5," is not allowed for element <");
    poVar5 = std::operator<<(poVar5,param_2);
    std::operator<<(poVar5,">.");
    GTestLog::~GTestLog(aGStack_30);
  }
  poVar5 = std::operator<<(param_1," ");
  poVar5 = std::operator<<(poVar5,param_3);
  poVar5 = std::operator<<(poVar5,"=\"");
  EscapeXmlAttribute(aXStack_2c,param_4);
  poVar5 = std::operator<<(poVar5,(string *)aXStack_2c);
  std::operator<<(poVar5,"\"");
  std::__cxx11::string::~string((string *)aXStack_2c);
  std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::~vector(avStack_44);
  return;
}
