// 功能：实现 GetNameForChecksumAlgorithm[abi:cxx11]：查询、读取或获取所需数据；调用 Aws::S3::Model::ChecksumAlgorithmMapper::GetNameForChecksumAlgorithm_abi_cxx11_、std::__cxx11::string::string、allocator、Aws::GetEnumOverflowContainer、Aws::Utils::EnumParseOverflowContainer::RetrieveOv…
// 名称：GetNameForChecksumAlgorithm[abi:cxx11]
// 地址：0x1d034c
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::ChecksumAlgorithmMapper::GetNameForChecksumAlgorithm[abi:cxx11](Aws::S3::Model::ChecksumAlgorithm)
    */

ChecksumAlgorithmMapper * __thiscall
Aws::S3::Model::ChecksumAlgorithmMapper::GetNameForChecksumAlgorithm_abi_cxx11_
          (ChecksumAlgorithmMapper *this,undefined4 param_2)

{
  string *psVar1;
  allocator aaStack_1c [4];
  allocator aaStack_18 [4];
  allocator aaStack_14 [4];
  allocator aaStack_10 [4];
  int local_c;

  switch(param_2) {
  case 0:
    std::__cxx11::string::string((string *)this);
    break;
  case 1:
    std::allocator<char>::allocator();
    std::__cxx11::string::string((string *)this,"CRC32",aaStack_1c);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_1c);
    break;
  case 2:
    std::allocator<char>::allocator();
    std::__cxx11::string::string((string *)this,"CRC32C",aaStack_18);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_18);
    break;
  case 3:
    std::allocator<char>::allocator();
    std::__cxx11::string::string((string *)this,"SHA1",aaStack_14);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_14);
    break;
  case 4:
    std::allocator<char>::allocator();
    std::__cxx11::string::string((string *)this,"SHA256",aaStack_10);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_10);
    break;
  default:
    local_c = Aws::GetEnumOverflowContainer();
    if (local_c == 0) {
      std::__cxx11::string::string((string *)this);
    }
    else {
      psVar1 = (string *)
               Aws::Utils::EnumParseOverflowContainer::RetrieveOverflow_abi_cxx11_(local_c);
      std::__cxx11::string::string((string *)this,psVar1);
    }
  }
  return this;
}
