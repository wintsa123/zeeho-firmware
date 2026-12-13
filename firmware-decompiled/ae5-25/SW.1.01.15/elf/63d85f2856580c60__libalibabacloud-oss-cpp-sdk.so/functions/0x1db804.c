// 功能：AppendObjectRequest：设置 TrafficLimit。
// 名称：setTrafficLimit
// 地址：0x1db804
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::AppendObjectRequest::setTrafficLimit(unsigned long long) */

void AlibabaCloud::OSS::AppendObjectRequest::setTrafficLimit(ulonglong param_1)

{
  string asStack_44 [24];
  allocator aaStack_2c [4];
  string asStack_28 [28];

  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_44,"x-oss-traffic-limit",aaStack_2c);
  std::__cxx11::to_string(CONCAT44(asStack_28,asStack_28));
  ObjectMetaData::addHeader((ObjectMetaData *)((int)param_1 + 0xa0),asStack_44,asStack_28);
  std::__cxx11::string::~string(asStack_28);
  std::__cxx11::string::~string(asStack_44);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_2c);
  return;
}
