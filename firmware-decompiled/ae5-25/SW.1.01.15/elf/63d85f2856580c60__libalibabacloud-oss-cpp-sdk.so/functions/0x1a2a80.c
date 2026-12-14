// 功能：实现 CreateRSA_NONEImpl：初始化、分配或创建对象并建立所需关联；调用 AlibabaCloud::OSS::AsymmetricCipher::CreateRSA_NONEImpl、FUN_001a2d58、shared_ptr<AlibabaCloud::OSS::AsymmetricCipherOpenssl,void>、FUN_001a2b1a，返回处理结果。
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
