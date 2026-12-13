// 功能：构造 CopyObjectResult 对象。
// 名称：CopyObjectResult
// 地址：0x1d4a86
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::CopyObjectResult::CopyObjectResult(Aws::AmazonWebServiceResult<Aws::Utils::Xml::XmlDocument>
   const&) */

CopyObjectResult * __thiscall
Aws::S3::Model::CopyObjectResult::CopyObjectResult
          (CopyObjectResult *this,AmazonWebServiceResult *param_1)

{
  std::__cxx11::string::string((string *)this);
  std::__cxx11::string::string((string *)(this + 0x18));
  std::__cxx11::string::string((string *)(this + 0x30));
  *(undefined4 *)(this + 0x48) = 0;
  std::__cxx11::string::string((string *)(this + 0x4c));
  std::__cxx11::string::string((string *)(this + 100));
  std::__cxx11::string::string((string *)(this + 0x7c));
  std::__cxx11::string::string((string *)(this + 0x94));
  this[0xac] = (CopyObjectResult)0x0;
  *(undefined4 *)(this + 0xb0) = 0;
  CopyObjectResultDetails::CopyObjectResultDetails((CopyObjectResultDetails *)(this + 0xb8));
  std::__cxx11::string::string((string *)(this + 0x160));
  operator=(this,param_1);
  return this;
}
