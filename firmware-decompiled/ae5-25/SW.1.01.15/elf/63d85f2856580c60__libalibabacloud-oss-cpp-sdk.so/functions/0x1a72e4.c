// 功能：内部函数：作为内部辅助例程执行数据处理；调用 AlibabaCloud::OSS::MultipartUploadCryptoContext::DataSize、allocator、std::__cxx11::string::string、std::__cxx11::to_string、AlibabaCloud::OSS::ObjectMetaData::addUserHeader，使用字符串 "client-side-encryption-data-size"，根据条件分支处理。
// 名称：FUN_001a72e4
// 地址：0x1a72e4
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void FUN_001a72e4(undefined4 param_1,MultipartUploadCryptoContext *param_2,ObjectMetaData *param_3)

{
  undefined8 uVar1;
  string asStack_70 [24];
  allocator aaStack_58 [4];
  string asStack_54 [24];
  string asStack_3c [24];
  allocator aaStack_24 [4];
  string asStack_20 [24];

  uVar1 = AlibabaCloud::OSS::MultipartUploadCryptoContext::DataSize(param_2);
  if ((int)(uint)((int)uVar1 == 0) <= (int)((ulonglong)uVar1 >> 0x20)) {
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_70,"client-side-encryption-data-size",aaStack_58);
    AlibabaCloud::OSS::MultipartUploadCryptoContext::DataSize(param_2);
    std::__cxx11::to_string(CONCAT44(asStack_54,asStack_54));
    AlibabaCloud::OSS::ObjectMetaData::addUserHeader(param_3,asStack_70,asStack_54);
    std::__cxx11::string::~string(asStack_54);
    std::__cxx11::string::~string(asStack_70);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_58);
  }
  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_3c,"client-side-encryption-part-size",aaStack_24);
  AlibabaCloud::OSS::MultipartUploadCryptoContext::PartSize(param_2);
  std::__cxx11::to_string(CONCAT44(asStack_20,asStack_20));
  AlibabaCloud::OSS::ObjectMetaData::addUserHeader(param_3,asStack_3c,asStack_20);
  std::__cxx11::string::~string(asStack_20);
  std::__cxx11::string::~string(asStack_3c);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_24);
  return;
}
