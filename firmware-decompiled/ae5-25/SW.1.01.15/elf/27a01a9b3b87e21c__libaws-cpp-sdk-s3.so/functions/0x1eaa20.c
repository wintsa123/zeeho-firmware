// 功能：构造 GetObjectLockConfigurationRequest 对象。
// 名称：GetObjectLockConfigurationRequest
// 地址：0x1eaa20
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::GetObjectLockConfigurationRequest::GetObjectLockConfigurationRequest() */

GetObjectLockConfigurationRequest * __thiscall
Aws::S3::Model::GetObjectLockConfigurationRequest::GetObjectLockConfigurationRequest
          (GetObjectLockConfigurationRequest *this)

{
  int iVar1;

  iVar1 = _FUN_001eaa80 + 0x1eaa2e;
  S3Request::S3Request((S3Request *)this);
  *(int *)this = *(int *)(iVar1 + FUN_001eaa80) + 8;
  std::__cxx11::string::string((string *)(this + 0x84));
  this[0x9c] = (GetObjectLockConfigurationRequest)0x0;
  std::__cxx11::string::string((string *)(this + 0xa0));
  this[0xb8] = (GetObjectLockConfigurationRequest)0x0;
  std::
  map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  ::map((map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
         *)(this + 0xbc));
  this[0xd4] = (GetObjectLockConfigurationRequest)0x0;
  return this;
}
