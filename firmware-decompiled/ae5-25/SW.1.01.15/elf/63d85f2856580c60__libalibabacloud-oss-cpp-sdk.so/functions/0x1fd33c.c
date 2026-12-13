// 功能：构造 ListMultipartUploadsResult 对象。
// 名称：ListMultipartUploadsResult
// 地址：0x1fd33c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::ListMultipartUploadsResult::ListMultipartUploadsResult() */

ListMultipartUploadsResult * __thiscall
AlibabaCloud::OSS::ListMultipartUploadsResult::ListMultipartUploadsResult
          (ListMultipartUploadsResult *this)

{
  OssResult::OssResult((OssResult *)this);
  *(undefined ***)this = &PTR__ListMultipartUploadsResult_00272a8c;
  std::__cxx11::string::string((string *)(this + 0x20));
  std::__cxx11::string::string((string *)(this + 0x38));
  std::__cxx11::string::string((string *)(this + 0x50));
  std::__cxx11::string::string((string *)(this + 0x68));
  std::__cxx11::string::string((string *)(this + 0x80));
  std::__cxx11::string::string((string *)(this + 0x98));
  *(undefined4 *)(this + 0xb0) = 0;
  this[0xb4] = (ListMultipartUploadsResult)0x0;
  std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::vector
            ((vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *)(this + 0xb8));
  FUN_001fdcf6(this + 0xc4);
  return this;
}
