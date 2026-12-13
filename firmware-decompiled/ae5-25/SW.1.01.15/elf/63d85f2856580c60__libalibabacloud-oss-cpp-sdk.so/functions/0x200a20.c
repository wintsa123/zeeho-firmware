// 功能：构造 ListObjectsResult 对象。
// 名称：ListObjectsResult
// 地址：0x200a20
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::ListObjectsResult::ListObjectsResult() */

ListObjectsResult * __thiscall
AlibabaCloud::OSS::ListObjectsResult::ListObjectsResult(ListObjectsResult *this)

{
  OssResult::OssResult((OssResult *)this);
  *(undefined ***)this = &PTR__ListObjectsResult_002727e4;
  std::__cxx11::string::string((string *)(this + 0x20));
  std::__cxx11::string::string((string *)(this + 0x38));
  std::__cxx11::string::string((string *)(this + 0x50));
  std::__cxx11::string::string((string *)(this + 0x68));
  std::__cxx11::string::string((string *)(this + 0x80));
  std::__cxx11::string::string((string *)(this + 0x98));
  this[0xb0] = (ListObjectsResult)0x0;
  *(undefined4 *)(this + 0xb4) = 0;
  *(undefined4 *)(this + 0xb8) = 0;
  *(undefined4 *)(this + 0xbc) = 0;
  *(undefined4 *)(this + 0xc0) = 0;
  std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::vector
            ((vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *)(this + 0xb8));
  *(undefined4 *)(this + 0xc4) = 0;
  *(undefined4 *)(this + 200) = 0;
  *(undefined4 *)(this + 0xcc) = 0;
  std::vector<AlibabaCloud::OSS::ObjectSummary,std::allocator<AlibabaCloud::OSS::ObjectSummary>>::
  vector((vector<AlibabaCloud::OSS::ObjectSummary,std::allocator<AlibabaCloud::OSS::ObjectSummary>>
          *)(this + 0xc4));
  return this;
}
