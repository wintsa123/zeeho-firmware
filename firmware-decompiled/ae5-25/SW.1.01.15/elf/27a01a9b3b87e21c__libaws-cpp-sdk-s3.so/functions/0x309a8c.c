// 功能：析构 PutBucketReplicationRequest 对象。
// 名称：~PutBucketReplicationRequest
// 地址：0x309a8c
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::PutBucketReplicationRequest::~PutBucketReplicationRequest() */

PutBucketReplicationRequest * __thiscall
Aws::S3::Model::PutBucketReplicationRequest::~PutBucketReplicationRequest
          (PutBucketReplicationRequest *this)

{
  *(undefined ***)this = &PTR__PutBucketReplicationRequest_003416e8;
  std::
  map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  ::~map((map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
          *)(this + 300));
  std::__cxx11::string::~string((string *)(this + 0x110));
  std::__cxx11::string::~string((string *)(this + 0xf4));
  ReplicationConfiguration::~ReplicationConfiguration((ReplicationConfiguration *)(this + 0xc4));
  std::__cxx11::string::~string((string *)(this + 0xa0));
  std::__cxx11::string::~string((string *)(this + 0x84));
  S3Request::~S3Request((S3Request *)this);
  return this;
}
