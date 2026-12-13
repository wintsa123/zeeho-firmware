// 功能：构造 ListBucketsResult 对象。
// 名称：ListBucketsResult
// 地址：0x1faa2c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::ListBucketsResult::ListBucketsResult() */

ListBucketsResult * __thiscall
AlibabaCloud::OSS::ListBucketsResult::ListBucketsResult(ListBucketsResult *this)

{
  OssResult::OssResult((OssResult *)this);
  *(undefined ***)this = &PTR__ListBucketsResult_00272cfc;
  std::__cxx11::string::string((string *)(this + 0x20));
  std::__cxx11::string::string((string *)(this + 0x38));
  std::__cxx11::string::string((string *)(this + 0x50));
  this[0x68] = (ListBucketsResult)0x0;
  *(undefined4 *)(this + 0x6c) = 0;
  std::vector<AlibabaCloud::OSS::Bucket,std::allocator<AlibabaCloud::OSS::Bucket>>::vector
            ((vector<AlibabaCloud::OSS::Bucket,std::allocator<AlibabaCloud::OSS::Bucket>> *)
             (this + 0x70));
  return this;
}
