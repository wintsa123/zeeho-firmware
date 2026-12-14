// 功能：实现 GetNameForObjectStorageClass[abi:cxx11]：查询、读取或获取所需数据；调用 Aws::S3::Model::ObjectStorageClassMapper::GetNameForObjectStorageClass_abi_cxx11_、std::__cxx11::string::string、allocator、Aws::GetEnumOverflowContainer、Aws::Utils::EnumParseOverflowContainer::Retriev…
// 名称：GetNameForObjectStorageClass[abi:cxx11]
// 地址：0x2069fc
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::ObjectStorageClassMapper::GetNameForObjectStorageClass[abi:cxx11](Aws::S3::Model::ObjectStorageClass)
    */

ObjectStorageClassMapper * __thiscall
Aws::S3::Model::ObjectStorageClassMapper::GetNameForObjectStorageClass_abi_cxx11_
          (ObjectStorageClassMapper *this,undefined4 param_2)

{
  string *psVar1;
  allocator aaStack_38 [4];
  allocator aaStack_34 [4];
  allocator aaStack_30 [4];
  allocator aaStack_2c [4];
  allocator aaStack_28 [4];
  allocator aaStack_24 [4];
  allocator aaStack_20 [4];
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
    std::__cxx11::string::string((string *)this,"STANDARD",aaStack_38);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_38);
    break;
  case 2:
    std::allocator<char>::allocator();
    std::__cxx11::string::string((string *)this,"REDUCED_REDUNDANCY",aaStack_34);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_34);
    break;
  case 3:
    std::allocator<char>::allocator();
    std::__cxx11::string::string((string *)this,"GLACIER",aaStack_30);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_30);
    break;
  case 4:
    std::allocator<char>::allocator();
    std::__cxx11::string::string((string *)this,"STANDARD_IA",aaStack_2c);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_2c);
    break;
  case 5:
    std::allocator<char>::allocator();
    std::__cxx11::string::string((string *)this,"ONEZONE_IA",aaStack_28);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_28);
    break;
  case 6:
    std::allocator<char>::allocator();
    std::__cxx11::string::string((string *)this,"INTELLIGENT_TIERING",aaStack_24);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_24);
    break;
  case 7:
    std::allocator<char>::allocator();
    std::__cxx11::string::string((string *)this,"DEEP_ARCHIVE",aaStack_20);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_20);
    break;
  case 8:
    std::allocator<char>::allocator();
    std::__cxx11::string::string((string *)this,"OUTPOSTS",aaStack_1c);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_1c);
    break;
  case 9:
    std::allocator<char>::allocator();
    std::__cxx11::string::string((string *)this,"GLACIER_IR",aaStack_18);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_18);
    break;
  case 10:
    std::allocator<char>::allocator();
    std::__cxx11::string::string((string *)this,"SNOW",aaStack_14);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_14);
    break;
  case 0xb:
    std::allocator<char>::allocator();
    std::__cxx11::string::string((string *)this,"EXPRESS_ONEZONE",aaStack_10);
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
