// 功能：构造 AWSError 对象。
// 名称：AWSError<Aws::Client::CoreErrors>
// 地址：0x2bb414
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::Client::AWSError<Aws::S3::S3Errors>::AWSError<Aws::Client::CoreErrors>(Aws::Client::AWSError<Aws::Client::CoreErrors>
   const&) */

AWSError<Aws::S3::S3Errors> * __thiscall
Aws::Client::AWSError<Aws::S3::S3Errors>::AWSError<Aws::Client::CoreErrors>
          (AWSError<Aws::S3::S3Errors> *this,AWSError *param_1)

{
  *(undefined4 *)this = *(undefined4 *)param_1;
  std::__cxx11::string::string((string *)(this + 4),(string *)(param_1 + 4));
  std::__cxx11::string::string((string *)(this + 0x1c),(string *)(param_1 + 0x1c));
  std::__cxx11::string::string((string *)(this + 0x34),(string *)(param_1 + 0x34));
  std::__cxx11::string::string((string *)(this + 0x4c),(string *)(param_1 + 0x4c));
  std::
  map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  ::map((map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
         *)(this + 100),(map *)(param_1 + 100));
  *(undefined4 *)(this + 0x7c) = *(undefined4 *)(param_1 + 0x7c);
  *(undefined4 *)(this + 0x80) = *(undefined4 *)(param_1 + 0x80);
  Aws::Utils::Xml::XmlDocument::XmlDocument
            ((XmlDocument *)(this + 0x84),(XmlDocument *)(param_1 + 0x84));
  Aws::Utils::Json::JsonValue::JsonValue((JsonValue *)(this + 0x88),(JsonValue *)(param_1 + 0x88));
  *(undefined4 *)(this + 0xa8) = *(undefined4 *)(param_1 + 0xa8);
  return this;
}
