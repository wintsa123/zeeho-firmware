// 功能：构造 HeadObjectRequest 对象。
// 名称：HeadObjectRequest
// 地址：0x2174c4
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::HeadObjectRequest::HeadObjectRequest(AlibabaCloud::OSS::HeadObjectRequest
   const&) */

HeadObjectRequest * __thiscall
AlibabaCloud::OSS::HeadObjectRequest::HeadObjectRequest
          (HeadObjectRequest *this,HeadObjectRequest *param_1)

{
  OssObjectRequest::OssObjectRequest((OssObjectRequest *)this,(OssObjectRequest *)param_1);
  *(undefined ***)this = &PTR__HeadObjectRequest_00272740;
  return this;
}
