// 功能：GeneratePresignedUrlRequest：设置 TrafficLimit。
// 名称：setTrafficLimit
// 地址：0x1e64c8
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::GeneratePresignedUrlRequest::setTrafficLimit(unsigned long long) */

void AlibabaCloud::OSS::GeneratePresignedUrlRequest::setTrafficLimit(ulonglong param_1)

{
  string *this;
  string asStack_44 [24];
  allocator aaStack_2c [4];
  string asStack_28 [28];

  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_44,"x-oss-traffic-limit",aaStack_2c);
  this = (string *)
         std::
         map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseSensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
         ::operator[]((map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseSensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                       *)((int)param_1 + 100),asStack_44);
  std::__cxx11::to_string(CONCAT44(asStack_28,asStack_28));
  std::__cxx11::string::operator=(this,asStack_28);
  std::__cxx11::string::~string(asStack_28);
  std::__cxx11::string::~string(asStack_44);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_2c);
  return;
}
