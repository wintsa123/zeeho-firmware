// 功能：功能未能确认；可见对 AlibabaCloud::OSS::SymmetricCipher::CreateAES256_CTRImpl、shared_ptr 的调用。
// 名称：FUN_001a79a8
// 地址：0x1a79a8
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void FUN_001a79a8(int param_1)

{
  SymmetricCipher aSStack_18 [12];

  AlibabaCloud::OSS::SymmetricCipher::CreateAES256_CTRImpl(aSStack_18);
  std::shared_ptr<AlibabaCloud::OSS::SymmetricCipher>::operator=
            ((shared_ptr<AlibabaCloud::OSS::SymmetricCipher> *)(param_1 + 0x14),
             (shared_ptr *)aSStack_18);
  std::shared_ptr<AlibabaCloud::OSS::SymmetricCipher>::~shared_ptr
            ((shared_ptr<AlibabaCloud::OSS::SymmetricCipher> *)aSStack_18);
  return;
}
