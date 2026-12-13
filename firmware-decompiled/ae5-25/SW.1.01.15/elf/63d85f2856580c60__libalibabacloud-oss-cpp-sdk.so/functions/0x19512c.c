// 功能：构造 ListObjectsV2Result 对象。
// 名称：ListObjectsV2Result
// 地址：0x19512c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::ListObjectsV2Result::ListObjectsV2Result(AlibabaCloud::OSS::ListObjectsV2Result&&)
    */

ListObjectsV2Result * __thiscall
AlibabaCloud::OSS::ListObjectsV2Result::ListObjectsV2Result
          (ListObjectsV2Result *this,ListObjectsV2Result *param_1)

{
  OssResult::OssResult((OssResult *)this,(OssResult *)param_1);
  *(undefined ***)this = &PTR__ListObjectsV2Result_00272bac;
  std::__cxx11::string::string((string *)(this + 0x20),(string *)(param_1 + 0x20));
  std::__cxx11::string::string((string *)(this + 0x38),(string *)(param_1 + 0x38));
  std::__cxx11::string::string((string *)(this + 0x50),(string *)(param_1 + 0x50));
  std::__cxx11::string::string((string *)(this + 0x68),(string *)(param_1 + 0x68));
  std::__cxx11::string::string((string *)(this + 0x80),(string *)(param_1 + 0x80));
  std::__cxx11::string::string((string *)(this + 0x98),(string *)(param_1 + 0x98));
  std::__cxx11::string::string((string *)(this + 0xb0),(string *)(param_1 + 0xb0));
  *(undefined4 *)(this + 200) = *(undefined4 *)(param_1 + 200);
  *(undefined4 *)(this + 0xcc) = *(undefined4 *)(param_1 + 0xcc);
  this[0xd0] = param_1[0xd0];
  std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::vector
            ((vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *)(this + 0xd4),
             (vector *)(param_1 + 0xd4));
  std::vector<AlibabaCloud::OSS::ObjectSummary,std::allocator<AlibabaCloud::OSS::ObjectSummary>>::
  vector((vector<AlibabaCloud::OSS::ObjectSummary,std::allocator<AlibabaCloud::OSS::ObjectSummary>>
          *)(this + 0xe0),(vector *)(param_1 + 0xe0));
  return this;
}
