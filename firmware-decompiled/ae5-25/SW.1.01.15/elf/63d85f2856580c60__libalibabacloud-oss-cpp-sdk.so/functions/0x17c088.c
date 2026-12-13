// 功能：构造 GetObjectRequest 对象。
// 名称：GetObjectRequest
// 地址：0x17c088
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::GetObjectRequest::GetObjectRequest(AlibabaCloud::OSS::GetObjectRequest const&)
    */

GetObjectRequest * __thiscall
AlibabaCloud::OSS::GetObjectRequest::GetObjectRequest
          (GetObjectRequest *this,GetObjectRequest *param_1)

{
  undefined4 uVar1;
  undefined8 uVar2;

  OssObjectRequest::OssObjectRequest((OssObjectRequest *)this,(OssObjectRequest *)param_1);
  *(undefined ***)this = &PTR__GetObjectRequest_0027424c;
  uVar2 = *(undefined8 *)(param_1 + 0x98);
  *(undefined8 *)(this + 0x90) = *(undefined8 *)(param_1 + 0x90);
  *(undefined8 *)(this + 0x98) = uVar2;
  this[0xa0] = param_1[0xa0];
  std::__cxx11::string::string((string *)(this + 0xa4),(string *)(param_1 + 0xa4));
  std::__cxx11::string::string((string *)(this + 0xbc),(string *)(param_1 + 0xbc));
  std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::vector
            ((vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *)(this + 0xd4),
             (vector *)(param_1 + 0xd4));
  std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::vector
            ((vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *)(this + 0xe0),
             (vector *)(param_1 + 0xe0));
  std::__cxx11::string::string((string *)(this + 0xec),(string *)(param_1 + 0xec));
  std::
  map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  ::map((map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
         *)(this + 0x104),(map *)(param_1 + 0x104));
  uVar1 = *(undefined4 *)(param_1 + 0x124);
  *(undefined4 *)(this + 0x120) = *(undefined4 *)(param_1 + 0x120);
  *(undefined4 *)(this + 0x124) = uVar1;
  this[0x128] = param_1[0x128];
  std::__cxx11::string::string((string *)(this + 300),(string *)(param_1 + 300));
  return this;
}
