// 功能：GeneratePresignedUrlRequest：添加 ResponseHeaders。
// 名称：addResponseHeaders
// 地址：0x1e6638
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::GeneratePresignedUrlRequest::addResponseHeaders(AlibabaCloud::OSS::RequestResponseHeader,
   std::__cxx11::string const&) */

void __thiscall
AlibabaCloud::OSS::GeneratePresignedUrlRequest::addResponseHeaders
          (GeneratePresignedUrlRequest *this,int param_2,string *param_3)

{
  string *this_00;
  char *pcVar1;
  string asStack_2c [24];
  allocator aaStack_14 [4];

  pcVar1 = (&PTR_s_response_content_type_0027c1ac)[param_2];
  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_2c,pcVar1,aaStack_14);
  this_00 = (string *)
            std::
            map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseSensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
            ::operator[]((map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseSensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                          *)(this + 100),asStack_2c);
  std::__cxx11::string::operator=(this_00,param_3);
  std::__cxx11::string::~string(asStack_2c);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_14);
  return;
}
