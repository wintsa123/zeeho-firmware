// 功能：实现 payload[abi:cxx11]：处理相关业务逻辑；调用 AlibabaCloud::OSS::SetBucketStorageCapacityRequest::payload_abi_cxx11_、std::__cxx11::stringstream::stringstream、std::__cxx11::to_string、std::__cxx11::string::~string、std::__cxx11::stringstream::str，使用字符串 "<?xml version="1.0…
// 名称：payload[abi:cxx11]
// 地址：0x20fb50
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::SetBucketStorageCapacityRequest::payload[abi:cxx11]() const */

SetBucketStorageCapacityRequest * __thiscall
AlibabaCloud::OSS::SetBucketStorageCapacityRequest::payload_abi_cxx11_
          (SetBucketStorageCapacityRequest *this)

{
  ostream *poVar1;
  stringstream asStack_f8 [8];
  ostream aoStack_f0 [200];
  string asStack_28 [24];

  std::__cxx11::stringstream::stringstream(asStack_f8);
  poVar1 = std::operator<<(aoStack_f0,"<?xml version=\"1.0\" encoding=\"UTF-8\"?>");
  std::ostream::operator<<(poVar1,std::endl<char,std::char_traits<char>>);
  poVar1 = std::operator<<(aoStack_f0,"<BucketUserQos>");
  std::ostream::operator<<(poVar1,std::endl<char,std::char_traits<char>>);
  poVar1 = std::operator<<(aoStack_f0,"  <StorageCapacity>");
  std::__cxx11::to_string(CONCAT44(asStack_28,asStack_28));
  poVar1 = std::operator<<(poVar1,asStack_28);
  poVar1 = std::operator<<(poVar1,"</StorageCapacity>");
  std::ostream::operator<<(poVar1,std::endl<char,std::char_traits<char>>);
  std::__cxx11::string::~string(asStack_28);
  poVar1 = std::operator<<(aoStack_f0,"</BucketUserQos>");
  std::ostream::operator<<(poVar1,std::endl<char,std::char_traits<char>>);
  std::__cxx11::stringstream::str();
  std::__cxx11::stringstream::~stringstream(asStack_f8);
  return this;
}
