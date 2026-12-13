// 功能：功能未能确认；函数体调用了 FUN_001a2d58、FUN_001a2b1a。
// 名称：CreateRSA_NONEImpl
// 地址：0x1a2a80
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::AsymmetricCipher::CreateRSA_NONEImpl() */

AsymmetricCipher * __thiscall
AlibabaCloud::OSS::AsymmetricCipher::CreateRSA_NONEImpl(AsymmetricCipher *this)

{
  shared_ptr asStack_1c [8];
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;

  local_14 = 1;
  local_10 = 0;
  local_c = 1;
  FUN_001a2d58(asStack_1c,&local_14,&local_10,&local_c);
  std::shared_ptr<AlibabaCloud::OSS::AsymmetricCipher>::
  shared_ptr<AlibabaCloud::OSS::AsymmetricCipherOpenssl,void>
            ((shared_ptr<AlibabaCloud::OSS::AsymmetricCipher> *)this,asStack_1c);
  FUN_001a2b1a(asStack_1c);
  return this;
}
