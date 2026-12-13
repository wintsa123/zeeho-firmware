// 功能：析构 CompleteMultipartUploadRequest 对象。
// 名称：~CompleteMultipartUploadRequest
// 地址：0x1dd7d4
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::CompleteMultipartUploadRequest::~CompleteMultipartUploadRequest() */

CompleteMultipartUploadRequest * __thiscall
AlibabaCloud::OSS::CompleteMultipartUploadRequest::~CompleteMultipartUploadRequest
          (CompleteMultipartUploadRequest *this)

{
  *(undefined ***)this = &PTR__CompleteMultipartUploadRequest_002738b8;
  ObjectMetaData::~ObjectMetaData((ObjectMetaData *)(this + 0xd0));
  std::__cxx11::string::~string((string *)(this + 0xb4));
  std::__cxx11::string::~string((string *)(this + 0x9c));
  std::vector<AlibabaCloud::OSS::Part,std::allocator<AlibabaCloud::OSS::Part>>::~vector
            ((vector<AlibabaCloud::OSS::Part,std::allocator<AlibabaCloud::OSS::Part>> *)
             (this + 0x90));
  OssObjectRequest::~OssObjectRequest((OssObjectRequest *)this);
  return this;
}
