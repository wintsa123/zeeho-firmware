// 功能：构造 CSVInputFormat 对象。
// 名称：CSVInputFormat
// 地址：0x1f76fc
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::CSVInputFormat::CSVInputFormat(AlibabaCloud::OSS::CSVHeader,
   std::__cxx11::string const&, std::__cxx11::string const&, std::__cxx11::string const&,
   std::__cxx11::string const&) */

CSVInputFormat * __thiscall
AlibabaCloud::OSS::CSVInputFormat::CSVInputFormat
          (CSVInputFormat *this,undefined4 param_2,string *param_3,string *param_4,string *param_5,
          string *param_6)

{
  InputFormat::InputFormat((InputFormat *)this);
  *(undefined ***)this = &PTR_validate_002743ec;
  *(undefined4 *)(this + 0x38) = param_2;
  std::__cxx11::string::string((string *)(this + 0x3c),param_3);
  std::__cxx11::string::string((string *)(this + 0x54),param_4);
  std::__cxx11::string::string((string *)(this + 0x6c),param_5);
  std::__cxx11::string::string((string *)(this + 0x84),param_6);
  return this;
}
