// 功能：析构 CSVOutputFormat 对象。
// 名称：~CSVOutputFormat
// 地址：0x2068ac
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::CSVOutputFormat::~CSVOutputFormat() */

CSVOutputFormat * __thiscall
AlibabaCloud::OSS::CSVOutputFormat::~CSVOutputFormat(CSVOutputFormat *this)

{
  *(undefined ***)this = &PTR__CSVOutputFormat_002745d8;
  std::__cxx11::string::~string((string *)(this + 0x20));
  std::__cxx11::string::~string((string *)(this + 8));
  OutputFormat::~OutputFormat((OutputFormat *)this);
  return this;
}
