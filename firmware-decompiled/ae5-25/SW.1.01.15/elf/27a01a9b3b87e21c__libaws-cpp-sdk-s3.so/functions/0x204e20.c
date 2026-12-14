// 功能：实现 GetNameForObjectCannedACL[abi:cxx11]：查询、读取或获取所需数据；调用 Aws::S3::Model::ObjectCannedACLMapper::GetNameForObjectCannedACL_abi_cxx11_、std::__cxx11::string::string、allocator、Aws::GetEnumOverflowContainer、Aws::Utils::EnumParseOverflowContainer::RetrieveOverflow…
// 名称：GetNameForObjectCannedACL[abi:cxx11]
// 地址：0x204e20
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::ObjectCannedACLMapper::GetNameForObjectCannedACL[abi:cxx11](Aws::S3::Model::ObjectCannedACL)
    */

ObjectCannedACLMapper * __thiscall
Aws::S3::Model::ObjectCannedACLMapper::GetNameForObjectCannedACL_abi_cxx11_
          (ObjectCannedACLMapper *this,undefined4 param_2)

{
  string *psVar1;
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
    std::__cxx11::string::string((string *)this,"private",aaStack_28);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_28);
    break;
  case 2:
    std::allocator<char>::allocator();
    std::__cxx11::string::string((string *)this,"public-read",aaStack_24);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_24);
    break;
  case 3:
    std::allocator<char>::allocator();
    std::__cxx11::string::string((string *)this,"public-read-write",aaStack_20);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_20);
    break;
  case 4:
    std::allocator<char>::allocator();
    std::__cxx11::string::string((string *)this,"authenticated-read",aaStack_1c);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_1c);
    break;
  case 5:
    std::allocator<char>::allocator();
    std::__cxx11::string::string((string *)this,"aws-exec-read",aaStack_18);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_18);
    break;
  case 6:
    std::allocator<char>::allocator();
    std::__cxx11::string::string((string *)this,"bucket-owner-read",aaStack_14);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_14);
    break;
  case 7:
    std::allocator<char>::allocator();
    std::__cxx11::string::string((string *)this,"bucket-owner-full-control",aaStack_10);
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
