// 功能：构造 GetBucketReplicationRequest 对象。
// 名称：GetBucketReplicationRequest
// 地址：0x1e67d0
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::GetBucketReplicationRequest::GetBucketReplicationRequest() */

GetBucketReplicationRequest * __thiscall
Aws::S3::Model::GetBucketReplicationRequest::GetBucketReplicationRequest
          (GetBucketReplicationRequest *this)

{
  S3Request::S3Request((S3Request *)this);
  *(undefined ***)this = &PTR__GetBucketReplicationRequest_00342fe0;
  std::__cxx11::string::string((string *)(this + 0x84));
  this[0x9c] = (GetBucketReplicationRequest)0x0;
  std::__cxx11::string::string((string *)(this + 0xa0));
  this[0xb8] = (GetBucketReplicationRequest)0x0;
  std::
  map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  ::map((map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
         *)(this + 0xbc));
  this[0xd4] = (GetBucketReplicationRequest)0x0;
  return this;
}
