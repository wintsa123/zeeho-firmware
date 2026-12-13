// 功能：析构 ListMultipartUploadsResult 对象。
// 名称：~ListMultipartUploadsResult
// 地址：0x2b98f6
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::ListMultipartUploadsResult::~ListMultipartUploadsResult() */

ListMultipartUploadsResult * __thiscall
Aws::S3::Model::ListMultipartUploadsResult::~ListMultipartUploadsResult
          (ListMultipartUploadsResult *this)

{
  std::__cxx11::string::~string((string *)(this + 0xd0));
  std::vector<Aws::S3::Model::CommonPrefix,std::allocator<Aws::S3::Model::CommonPrefix>>::~vector
            ((vector<Aws::S3::Model::CommonPrefix,std::allocator<Aws::S3::Model::CommonPrefix>> *)
             (this + 0xbc));
  std::vector<Aws::S3::Model::MultipartUpload,std::allocator<Aws::S3::Model::MultipartUpload>>::
  ~vector((vector<Aws::S3::Model::MultipartUpload,std::allocator<Aws::S3::Model::MultipartUpload>> *
          )(this + 0xb0));
  std::__cxx11::string::~string((string *)(this + 0x90));
  std::__cxx11::string::~string((string *)(this + 0x78));
  std::__cxx11::string::~string((string *)(this + 0x60));
  std::__cxx11::string::~string((string *)(this + 0x48));
  std::__cxx11::string::~string((string *)(this + 0x30));
  std::__cxx11::string::~string((string *)(this + 0x18));
  std::__cxx11::string::~string((string *)this);
  return this;
}
