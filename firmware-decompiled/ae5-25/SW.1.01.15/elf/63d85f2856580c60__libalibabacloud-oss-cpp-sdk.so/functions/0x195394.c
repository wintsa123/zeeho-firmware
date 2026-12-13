// 功能：构造 ListObjectVersionsResult 对象。
// 名称：ListObjectVersionsResult
// 地址：0x195394
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::ListObjectVersionsResult::ListObjectVersionsResult(AlibabaCloud::OSS::ListObjectVersionsResult&&)
    */

ListObjectVersionsResult * __thiscall
AlibabaCloud::OSS::ListObjectVersionsResult::ListObjectVersionsResult
          (ListObjectVersionsResult *this,ListObjectVersionsResult *param_1)

{
  OssResult::OssResult((OssResult *)this,(OssResult *)param_1);
  *(undefined ***)this = &PTR__ListObjectVersionsResult_00272b9c;
  std::__cxx11::string::string((string *)(this + 0x20),(string *)(param_1 + 0x20));
  std::__cxx11::string::string((string *)(this + 0x38),(string *)(param_1 + 0x38));
  std::__cxx11::string::string((string *)(this + 0x50),(string *)(param_1 + 0x50));
  std::__cxx11::string::string((string *)(this + 0x68),(string *)(param_1 + 0x68));
  std::__cxx11::string::string((string *)(this + 0x80),(string *)(param_1 + 0x80));
  std::__cxx11::string::string((string *)(this + 0x98),(string *)(param_1 + 0x98));
  std::__cxx11::string::string((string *)(this + 0xb0),(string *)(param_1 + 0xb0));
  std::__cxx11::string::string((string *)(this + 200),(string *)(param_1 + 200));
  this[0xe0] = param_1[0xe0];
  *(undefined4 *)(this + 0xe4) = *(undefined4 *)(param_1 + 0xe4);
  std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::vector
            ((vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *)(this + 0xe8),
             (vector *)(param_1 + 0xe8));
  std::
  vector<AlibabaCloud::OSS::ObjectVersionSummary,std::allocator<AlibabaCloud::OSS::ObjectVersionSummary>>
  ::vector((vector<AlibabaCloud::OSS::ObjectVersionSummary,std::allocator<AlibabaCloud::OSS::ObjectVersionSummary>>
            *)(this + 0xf4),(vector *)(param_1 + 0xf4));
  std::
  vector<AlibabaCloud::OSS::DeleteMarkerSummary,std::allocator<AlibabaCloud::OSS::DeleteMarkerSummary>>
  ::vector((vector<AlibabaCloud::OSS::DeleteMarkerSummary,std::allocator<AlibabaCloud::OSS::DeleteMarkerSummary>>
            *)(this + 0x100),(vector *)(param_1 + 0x100));
  return this;
}
