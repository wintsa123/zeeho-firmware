// 功能：构造 GetObjectRequest 对象。
// 名称：GetObjectRequest
// 地址：0x1f2d2c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::GetObjectRequest::GetObjectRequest(std::__cxx11::string const&,
   std::__cxx11::string const&, std::__cxx11::string const&, std::__cxx11::string const&,
   std::vector<std::__cxx11::string, std::allocator<std::__cxx11::string > > const&,
   std::vector<std::__cxx11::string, std::allocator<std::__cxx11::string > > const&,
   std::map<std::__cxx11::string, std::__cxx11::string, std::less<std::__cxx11::string >,
   std::allocator<std::pair<std::__cxx11::string const, std::__cxx11::string > > > const&) */

GetObjectRequest * __thiscall
AlibabaCloud::OSS::GetObjectRequest::GetObjectRequest
          (GetObjectRequest *this,string *param_1,string *param_2,string *param_3,string *param_4,
          vector *param_5,vector *param_6,map *param_7)

{
  allocator aaStack_14 [8];

  OssObjectRequest::OssObjectRequest((OssObjectRequest *)this,param_1,param_2);
  *(undefined ***)this = &PTR__GetObjectRequest_0027424c;
  this[0xa0] = (GetObjectRequest)0x0;
  std::__cxx11::string::string((string *)(this + 0xa4),param_3);
  std::__cxx11::string::string((string *)(this + 0xbc),param_4);
  std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::vector
            ((vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *)(this + 0xd4),
             param_5);
  std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::vector
            ((vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *)(this + 0xe0),
             param_6);
  std::allocator<char>::allocator();
  std::__cxx11::string::string((string *)(this + 0xec),"",aaStack_14);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_14);
  std::
  map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  ::map((map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
         *)(this + 0x104),param_7);
  *(undefined8 *)(this + 0x120) = 0;
  this[0x128] = (GetObjectRequest)0x0;
  std::__cxx11::string::string((string *)(this + 300));
  return this;
}
