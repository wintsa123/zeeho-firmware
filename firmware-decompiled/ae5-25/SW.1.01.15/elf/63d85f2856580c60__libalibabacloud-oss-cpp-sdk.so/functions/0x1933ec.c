// 功能：构造 ListBucketsResult 对象。
// 名称：ListBucketsResult
// 地址：0x1933ec
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::ListBucketsResult::ListBucketsResult(AlibabaCloud::OSS::ListBucketsResult&&)
    */

ListBucketsResult * __thiscall
AlibabaCloud::OSS::ListBucketsResult::ListBucketsResult
          (ListBucketsResult *this,ListBucketsResult *param_1)

{
  OssResult::OssResult((OssResult *)this,(OssResult *)param_1);
  *(undefined ***)this = &PTR__ListBucketsResult_00272cfc;
  std::__cxx11::string::string((string *)(this + 0x20),(string *)(param_1 + 0x20));
  std::__cxx11::string::string((string *)(this + 0x38),(string *)(param_1 + 0x38));
  std::__cxx11::string::string((string *)(this + 0x50),(string *)(param_1 + 0x50));
  this[0x68] = param_1[0x68];
  *(undefined4 *)(this + 0x6c) = *(undefined4 *)(param_1 + 0x6c);
  std::vector<AlibabaCloud::OSS::Bucket,std::allocator<AlibabaCloud::OSS::Bucket>>::vector
            ((vector<AlibabaCloud::OSS::Bucket,std::allocator<AlibabaCloud::OSS::Bucket>> *)
             (this + 0x70),(vector *)(param_1 + 0x70));
  return this;
}
