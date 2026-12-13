// 功能：构造 PutObjectByUrlRequest 对象。
// 名称：PutObjectByUrlRequest
// 地址：0x207f40
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::PutObjectByUrlRequest::PutObjectByUrlRequest(std::__cxx11::string const&,
   std::shared_ptr<std::iostream > const&) */

PutObjectByUrlRequest * __thiscall
AlibabaCloud::OSS::PutObjectByUrlRequest::PutObjectByUrlRequest
          (PutObjectByUrlRequest *this,string *param_1,shared_ptr *param_2)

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
  PutObjectByUrlRequest(this,param_1,param_2,(ObjectMetaData *)&local_38);
  ObjectMetaData::~ObjectMetaData((ObjectMetaData *)&local_38);
  return this;
}
