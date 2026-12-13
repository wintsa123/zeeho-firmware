// 功能：析构 InitiateBucketWormRequest 对象。
// 名称：~InitiateBucketWormRequest
// 地址：0x1f619c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::InitiateBucketWormRequest::~InitiateBucketWormRequest() */

InitiateBucketWormRequest * __thiscall
AlibabaCloud::OSS::InitiateBucketWormRequest::~InitiateBucketWormRequest
          (InitiateBucketWormRequest *this)

{
  *(undefined ***)this = &PTR__InitiateBucketWormRequest_00274368;
  OssBucketRequest::~OssBucketRequest((OssBucketRequest *)this);
  return this;
}
