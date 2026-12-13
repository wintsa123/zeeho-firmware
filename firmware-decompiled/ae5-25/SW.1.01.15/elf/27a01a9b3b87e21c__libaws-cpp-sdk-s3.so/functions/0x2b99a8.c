// 功能：析构 ListObjectVersionsResult 对象。
// 名称：~ListObjectVersionsResult
// 地址：0x2b99a8
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::ListObjectVersionsResult::~ListObjectVersionsResult() */

ListObjectVersionsResult * __thiscall
Aws::S3::Model::ListObjectVersionsResult::~ListObjectVersionsResult(ListObjectVersionsResult *this)

{
  std::__cxx11::string::~string((string *)(this + 0xdc));
  std::vector<Aws::S3::Model::CommonPrefix,std::allocator<Aws::S3::Model::CommonPrefix>>::~vector
            ((vector<Aws::S3::Model::CommonPrefix,std::allocator<Aws::S3::Model::CommonPrefix>> *)
             (this + 200));
  std::__cxx11::string::~string((string *)(this + 0xac));
  std::__cxx11::string::~string((string *)(this + 0x94));
  std::__cxx11::string::~string((string *)(this + 0x7c));
  std::vector<Aws::S3::Model::DeleteMarkerEntry,std::allocator<Aws::S3::Model::DeleteMarkerEntry>>::
  ~vector((vector<Aws::S3::Model::DeleteMarkerEntry,std::allocator<Aws::S3::Model::DeleteMarkerEntry>>
           *)(this + 0x70));
  std::vector<Aws::S3::Model::ObjectVersion,std::allocator<Aws::S3::Model::ObjectVersion>>::~vector
            ((vector<Aws::S3::Model::ObjectVersion,std::allocator<Aws::S3::Model::ObjectVersion>> *)
             (this + 100));
  std::__cxx11::string::~string((string *)(this + 0x4c));
  std::__cxx11::string::~string((string *)(this + 0x34));
  std::__cxx11::string::~string((string *)(this + 0x1c));
  std::__cxx11::string::~string((string *)(this + 4));
  return this;
}
