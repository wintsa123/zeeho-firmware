// 功能：构造 ListPartsResult 对象。
// 名称：ListPartsResult
// 地址：0x203224
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::ListPartsResult::ListPartsResult() */

ListPartsResult * __thiscall
AlibabaCloud::OSS::ListPartsResult::ListPartsResult(ListPartsResult *this)

{
  OssResult::OssResult((OssResult *)this);
  *(undefined ***)this = &PTR__ListPartsResult_00272a7c;
  std::__cxx11::string::string((string *)(this + 0x20));
  *(undefined4 *)(this + 0x38) = 0;
  *(undefined4 *)(this + 0x3c) = 0;
  *(undefined4 *)(this + 0x40) = 0;
  std::__cxx11::string::string((string *)(this + 0x44));
  std::__cxx11::string::string((string *)(this + 0x5c));
  std::__cxx11::string::string((string *)(this + 0x74));
  this[0x8c] = (ListPartsResult)0x0;
  std::vector<AlibabaCloud::OSS::Part,std::allocator<AlibabaCloud::OSS::Part>>::vector
            ((vector<AlibabaCloud::OSS::Part,std::allocator<AlibabaCloud::OSS::Part>> *)
             (this + 0x90));
  return this;
}
