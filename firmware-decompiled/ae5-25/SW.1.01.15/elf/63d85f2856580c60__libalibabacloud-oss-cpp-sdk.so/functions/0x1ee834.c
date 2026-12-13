// 功能：构造 GetBucketRefererResult 对象。
// 名称：GetBucketRefererResult
// 地址：0x1ee834
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::GetBucketRefererResult::GetBucketRefererResult() */

GetBucketRefererResult * __thiscall
AlibabaCloud::OSS::GetBucketRefererResult::GetBucketRefererResult(GetBucketRefererResult *this)

{
  OssResult::OssResult((OssResult *)this);
  *(undefined ***)this = &PTR__GetBucketRefererResult_00272cac;
  std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::vector
            ((vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *)(this + 0x20));
  return this;
}
