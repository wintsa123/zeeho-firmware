// 功能：构造 EC2InstanceProfileConfigLoader 对象。
// 名称：EC2InstanceProfileConfigLoader
// 地址：0x382490
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Config::EC2InstanceProfileConfigLoader::EC2InstanceProfileConfigLoader(std::shared_ptr<Aws::Internal::EC2MetadataClient>
   const&) */

EC2InstanceProfileConfigLoader * __thiscall
Aws::Config::EC2InstanceProfileConfigLoader::EC2InstanceProfileConfigLoader
          (EC2InstanceProfileConfigLoader *this,shared_ptr *param_1)

{
  bool bVar1;
  Internal aIStack_18 [12];

  AWSProfileConfigLoader::AWSProfileConfigLoader((AWSProfileConfigLoader *)this);
  *(undefined ***)this = &PTR__EC2InstanceProfileConfigLoader_0065ee28;
  std::shared_ptr<Aws::Internal::EC2MetadataClient>::shared_ptr
            ((shared_ptr<Aws::Internal::EC2MetadataClient> *)(this + 0x30));
  *(undefined8 *)(this + 0x38) = 0;
  bVar1 = std::operator==(param_1,(_func_decltype_nullptr *)0x0);
  if (bVar1) {
    Internal::InitEC2MetadataClient();
    Internal::GetEC2MetadataClient(aIStack_18);
    std::shared_ptr<Aws::Internal::EC2MetadataClient>::operator=
              ((shared_ptr<Aws::Internal::EC2MetadataClient> *)(this + 0x30),
               (shared_ptr *)aIStack_18);
    std::shared_ptr<Aws::Internal::EC2MetadataClient>::~shared_ptr
              ((shared_ptr<Aws::Internal::EC2MetadataClient> *)aIStack_18);
  }
  else {
    std::shared_ptr<Aws::Internal::EC2MetadataClient>::operator=
              ((shared_ptr<Aws::Internal::EC2MetadataClient> *)(this + 0x30),param_1);
  }
  return this;
}
