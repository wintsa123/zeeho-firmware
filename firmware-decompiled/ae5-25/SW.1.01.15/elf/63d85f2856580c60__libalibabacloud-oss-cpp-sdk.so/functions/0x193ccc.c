// 功能：构造 GetBucketRefererResult 对象。
// 名称：GetBucketRefererResult
// 地址：0x193ccc
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::GetBucketRefererResult::GetBucketRefererResult(AlibabaCloud::OSS::GetBucketRefererResult&&)
    */

GetBucketRefererResult * __thiscall
AlibabaCloud::OSS::GetBucketRefererResult::GetBucketRefererResult
          (GetBucketRefererResult *this,GetBucketRefererResult *param_1)

{
  OssResult::OssResult((OssResult *)this,(OssResult *)param_1);
  *(undefined ***)this = &PTR__GetBucketRefererResult_00272cac;
  std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::vector
            ((vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *)(this + 0x20),
             (vector *)(param_1 + 0x20));
  this[0x2c] = param_1[0x2c];
  return this;
}
