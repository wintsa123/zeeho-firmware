// 功能：实现 GetNameForObjectLockRetentionMode[abi:cxx11]：执行同步、等待或加解锁操作；调用 Aws::S3::Model::ObjectLockRetentionModeMapper::GetNameForObjectLockRetentionMode_abi_cxx11_、allocator、std::__cxx11::string::string、Aws::GetEnumOverflowContainer、Aws::Utils::EnumParseOverflowCo…
// 名称：GetNameForObjectLockRetentionMode[abi:cxx11]
// 地址：0x205db0
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::ObjectLockRetentionModeMapper::GetNameForObjectLockRetentionMode[abi:cxx11](Aws::S3::Model::ObjectLockRetentionMode)
    */

ObjectLockRetentionModeMapper * __thiscall
Aws::S3::Model::ObjectLockRetentionModeMapper::GetNameForObjectLockRetentionMode_abi_cxx11_
          (ObjectLockRetentionModeMapper *this,int param_2)

{
  string *psVar1;
  allocator aaStack_14 [4];
  allocator aaStack_10 [4];
  int local_c;

  if (param_2 == 2) {
    std::allocator<char>::allocator();
    std::__cxx11::string::string((string *)this,"COMPLIANCE",aaStack_10);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_10);
    return this;
  }
  if (param_2 < 3) {
    if (param_2 == 0) {
      std::__cxx11::string::string((string *)this);
      return this;
    }
    if (param_2 == 1) {
      std::allocator<char>::allocator();
      std::__cxx11::string::string((string *)this,"GOVERNANCE",aaStack_14);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_14);
      return this;
    }
  }
  local_c = Aws::GetEnumOverflowContainer();
  if (local_c == 0) {
    std::__cxx11::string::string((string *)this);
  }
  else {
    psVar1 = (string *)Aws::Utils::EnumParseOverflowContainer::RetrieveOverflow_abi_cxx11_(local_c);
    std::__cxx11::string::string((string *)this,psVar1);
  }
  return this;
}
