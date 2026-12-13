// 功能：析构 TransferManagerConfiguration 对象。
// 名称：~TransferManagerConfiguration
// 地址：0x31b2c
// 组件：libvehiclesignalmodule.so
// 反编译器：Ghidra 12.2

/* Aws::Transfer::TransferManagerConfiguration::~TransferManagerConfiguration() */

TransferManagerConfiguration * __thiscall
Aws::Transfer::TransferManagerConfiguration::~TransferManagerConfiguration
          (TransferManagerConfiguration *this)

{
  std::
  _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  ::~_Rb_tree((_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
               *)(this + 0xe50));
  std::_Function_base::~_Function_base((_Function_base *)(this + 0xe40));
  std::_Function_base::~_Function_base((_Function_base *)(this + 0xe30));
  std::_Function_base::~_Function_base((_Function_base *)(this + 0xe20));
  std::_Function_base::~_Function_base((_Function_base *)(this + 0xe10));
  std::_Function_base::~_Function_base((_Function_base *)(this + 0xe00));
  S3::Model::UploadPartRequest::~UploadPartRequest((UploadPartRequest *)(this + 3000));
  S3::Model::CreateMultipartUploadRequest::~CreateMultipartUploadRequest
            ((CreateMultipartUploadRequest *)(this + 0x880));
  S3::Model::HeadObjectRequest::~HeadObjectRequest((HeadObjectRequest *)(this + 0x680));
  S3::Model::GetObjectRequest::~GetObjectRequest((GetObjectRequest *)(this + 0x3e0));
  S3::Model::PutObjectRequest::~PutObjectRequest((PutObjectRequest *)(this + 0x10));
  std::__shared_count<(__gnu_cxx::_Lock_policy)2>::~__shared_count
            ((__shared_count<(__gnu_cxx::_Lock_policy)2> *)(this + 4));
  return this;
}
