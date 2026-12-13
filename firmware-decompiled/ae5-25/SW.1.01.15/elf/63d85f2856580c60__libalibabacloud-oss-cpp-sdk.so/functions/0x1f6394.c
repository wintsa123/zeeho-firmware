// 功能：构造 InitiateMultipartUploadRequest 对象。
// 名称：InitiateMultipartUploadRequest
// 地址：0x1f6394
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::InitiateMultipartUploadRequest::InitiateMultipartUploadRequest(std::__cxx11::string
   const&, std::__cxx11::string const&) */

InitiateMultipartUploadRequest * __thiscall
AlibabaCloud::OSS::InitiateMultipartUploadRequest::InitiateMultipartUploadRequest
          (InitiateMultipartUploadRequest *this,string *param_1,string *param_2)

{
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 local_20;
  undefined4 uStack_1c;
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 local_10;
  undefined4 uStack_c;

  uStack_34 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_30 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_2c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_38 = 0;
  local_28 = 0;
  local_20 = 0;
  local_18 = 0;
  local_10 = 0;
  uStack_24 = uStack_34;
  uStack_1c = uStack_34;
  uStack_14 = uStack_34;
  uStack_c = uStack_34;
  ObjectMetaData::ObjectMetaData((ObjectMetaData *)&local_38);
  InitiateMultipartUploadRequest(this,param_1,param_2,(ObjectMetaData *)&local_38);
  ObjectMetaData::~ObjectMetaData((ObjectMetaData *)&local_38);
  return this;
}
