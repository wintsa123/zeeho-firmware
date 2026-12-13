// 功能：构造 PutBucketOwnershipControlsRequest 对象。
// 名称：PutBucketOwnershipControlsRequest
// 地址：0x20e83c
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::PutBucketOwnershipControlsRequest::PutBucketOwnershipControlsRequest() */

PutBucketOwnershipControlsRequest * __thiscall
Aws::S3::Model::PutBucketOwnershipControlsRequest::PutBucketOwnershipControlsRequest
          (PutBucketOwnershipControlsRequest *this)

{
  S3Request::S3Request((S3Request *)this);
  *(undefined ***)this = &PTR__PutBucketOwnershipControlsRequest_0034182c;
  std::__cxx11::string::string((string *)(this + 0x84));
  this[0x9c] = (PutBucketOwnershipControlsRequest)0x0;
  std::__cxx11::string::string((string *)(this + 0xa0));
  this[0xb8] = (PutBucketOwnershipControlsRequest)0x0;
  std::__cxx11::string::string((string *)(this + 0xbc));
  this[0xd4] = (PutBucketOwnershipControlsRequest)0x0;
  OwnershipControls::OwnershipControls((OwnershipControls *)(this + 0xd8));
  this[0xe8] = (PutBucketOwnershipControlsRequest)0x0;
  std::
  map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  ::map((map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
         *)(this + 0xec));
  this[0x104] = (PutBucketOwnershipControlsRequest)0x0;
  return this;
}
