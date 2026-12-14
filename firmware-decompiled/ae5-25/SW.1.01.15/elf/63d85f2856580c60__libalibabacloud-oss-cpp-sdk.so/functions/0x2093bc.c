// 功能：实现 payload[abi:cxx11]：处理相关业务逻辑；调用 AlibabaCloud::OSS::SelectObjectRequest::payload_abi_cxx11_、std::__cxx11::stringstream::stringstream、FUN_002296d0、std::__cxx11::string::~string、MaxSkippedRecordsAllowed，使用字符串 "<SelectRequest>"，根据条件分支处理，返回处理结果。
// 名称：payload[abi:cxx11]
// 地址：0x2093bc
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::SelectObjectRequest::payload[abi:cxx11]() const */

undefined4 AlibabaCloud::OSS::SelectObjectRequest::payload_abi_cxx11_(void)

{
  undefined4 in_r0;
  ostream *poVar1;
  SelectObjectRequest *in_r1;
  char *pcVar2;
  stringstream asStack_140 [8];
  ostream aoStack_138 [200];
  string asStack_70 [24];
  string asStack_58 [24];
  string asStack_40 [24];
  string asStack_28 [24];

  std::__cxx11::stringstream::stringstream(asStack_140);
  poVar1 = std::operator<<(aoStack_138,"<SelectRequest>");
  std::ostream::operator<<(poVar1,std::endl<char,std::char_traits<char>>);
  poVar1 = std::operator<<(aoStack_138,"<Expression>");
  FUN_002296d0(asStack_70,in_r1 + 0x148);
  poVar1 = std::operator<<(poVar1,asStack_70);
  poVar1 = std::operator<<(poVar1,"</Expression>");
  std::ostream::operator<<(poVar1,std::endl<char,std::char_traits<char>>);
  std::__cxx11::string::~string(asStack_70);
  (**(code **)(**(int **)(in_r1 + 0x170) + 4))(asStack_58,*(undefined4 *)(in_r1 + 0x170),1);
  poVar1 = std::operator<<(aoStack_138,asStack_58);
  std::ostream::operator<<(poVar1,std::endl<char,std::char_traits<char>>);
  std::__cxx11::string::~string(asStack_58);
  (**(code **)(**(int **)(in_r1 + 0x174) + 0xc))(asStack_40,*(undefined4 *)(in_r1 + 0x174));
  poVar1 = std::operator<<(aoStack_138,asStack_40);
  std::ostream::operator<<(poVar1,std::endl<char,std::char_traits<char>>);
  std::__cxx11::string::~string(asStack_40);
  poVar1 = std::operator<<(aoStack_138,"<Options>");
  std::ostream::operator<<(poVar1,std::endl<char,std::char_traits<char>>);
  poVar1 = std::operator<<(aoStack_138,"<SkipPartialDataRecord>");
  if (in_r1[0x160] == (SelectObjectRequest)0x0) {
    pcVar2 = "false";
  }
  else {
    pcVar2 = "true";
  }
  poVar1 = std::operator<<(poVar1,pcVar2);
  poVar1 = std::operator<<(poVar1,"</SkipPartialDataRecord>");
  std::ostream::operator<<(poVar1,std::endl<char,std::char_traits<char>>);
  poVar1 = std::operator<<(aoStack_138,"<MaxSkippedRecordsAllowed>");
  MaxSkippedRecordsAllowed(in_r1);
  std::__cxx11::to_string(CONCAT44(asStack_28,asStack_28));
  poVar1 = std::operator<<(poVar1,asStack_28);
  poVar1 = std::operator<<(poVar1,"</MaxSkippedRecordsAllowed>");
  std::ostream::operator<<(poVar1,std::endl<char,std::char_traits<char>>);
  std::__cxx11::string::~string(asStack_28);
  poVar1 = std::operator<<(aoStack_138,"</Options>");
  std::ostream::operator<<(poVar1,std::endl<char,std::char_traits<char>>);
  poVar1 = std::operator<<(aoStack_138,"</SelectRequest>");
  std::ostream::operator<<(poVar1,std::endl<char,std::char_traits<char>>);
  std::__cxx11::stringstream::str();
  std::__cxx11::stringstream::~stringstream(asStack_140);
  return in_r0;
}
