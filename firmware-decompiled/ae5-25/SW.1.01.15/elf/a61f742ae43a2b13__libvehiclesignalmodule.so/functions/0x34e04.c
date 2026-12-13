// 功能：析构 Outcome 对象。
// 名称：~Outcome
// 地址：0x34e04
// 组件：libvehiclesignalmodule.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Outcome<Aws::S3::Model::CompleteMultipartUploadResult, Aws::S3::S3Error>::~Outcome()
    */

Outcome<Aws::S3::Model::CompleteMultipartUploadResult,Aws::S3::S3Error> * __thiscall
Aws::Utils::Outcome<Aws::S3::Model::CompleteMultipartUploadResult,Aws::S3::S3Error>::~Outcome
          (Outcome<Aws::S3::Model::CompleteMultipartUploadResult,Aws::S3::S3Error> *this)

{
  Client::AWSError<Aws::S3::S3Errors>::~AWSError((AWSError<Aws::S3::S3Errors> *)(this + 300));
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  return this;
}
