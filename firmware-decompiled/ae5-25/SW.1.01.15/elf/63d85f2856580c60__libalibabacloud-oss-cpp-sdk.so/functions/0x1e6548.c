// 功能：GeneratePresignedUrlRequest：设置 VersionId。
// 名称：setVersionId
// 地址：0x1e6548
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::GeneratePresignedUrlRequest::setVersionId(std::__cxx11::string const&) */

void __thiscall
AlibabaCloud::OSS::GeneratePresignedUrlRequest::setVersionId
          (GeneratePresignedUrlRequest *this,string *param_1)

{
  string *this_00;
  string asStack_2c [24];
  allocator aaStack_14 [8];

  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_2c,"versionId",aaStack_14);
  this_00 = (string *)
            std::
            map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseSensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
            ::operator[]((map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseSensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                          *)(this + 100),asStack_2c);
  std::__cxx11::string::operator=(this_00,param_1);
  std::__cxx11::string::~string(asStack_2c);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_14);
  return;
}
