// 功能：构造 PutBucketReplicationRequest 对象。
// 名称：PutBucketReplicationRequest
// 地址：0x20f314
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::PutBucketReplicationRequest::PutBucketReplicationRequest() */

PutBucketReplicationRequest * __thiscall
Aws::S3::Model::PutBucketReplicationRequest::PutBucketReplicationRequest
          (PutBucketReplicationRequest *this)

{
  S3Request::S3Request((S3Request *)this);
  *(undefined ***)this = &PTR__PutBucketReplicationRequest_003416e8;
  std::__cxx11::string::string((string *)(this + 0x84));
  this[0x9c] = (PutBucketReplicationRequest)0x0;
  std::__cxx11::string::string((string *)(this + 0xa0));
  this[0xb8] = (PutBucketReplicationRequest)0x0;
  *(undefined4 *)(this + 0xbc) = 0;
  this[0xc0] = (PutBucketReplicationRequest)0x0;
  ReplicationConfiguration::ReplicationConfiguration((ReplicationConfiguration *)(this + 0xc4));
  this[0xf0] = (PutBucketReplicationRequest)0x0;
  std::__cxx11::string::string((string *)(this + 0xf4));
  this[0x10c] = (PutBucketReplicationRequest)0x0;
  std::__cxx11::string::string((string *)(this + 0x110));
  this[0x128] = (PutBucketReplicationRequest)0x0;
  std::
  map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  ::map((map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
         *)(this + 300));
  this[0x144] = (PutBucketReplicationRequest)0x0;
  return this;
}
