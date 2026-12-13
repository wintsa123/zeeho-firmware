// 功能：析构 EC2InstanceProfileConfigLoader 对象。
// 名称：~EC2InstanceProfileConfigLoader
// 地址：0x3e32e4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Config::EC2InstanceProfileConfigLoader::~EC2InstanceProfileConfigLoader() */

EC2InstanceProfileConfigLoader * __thiscall
Aws::Config::EC2InstanceProfileConfigLoader::~EC2InstanceProfileConfigLoader
          (EC2InstanceProfileConfigLoader *this)

{
  *(undefined ***)this = &PTR__EC2InstanceProfileConfigLoader_0065ee28;
  std::shared_ptr<Aws::Internal::EC2MetadataClient>::~shared_ptr
            ((shared_ptr<Aws::Internal::EC2MetadataClient> *)(this + 0x30));
  AWSProfileConfigLoader::~AWSProfileConfigLoader((AWSProfileConfigLoader *)this);
  return this;
}
