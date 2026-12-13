// 功能：析构 EC2InstanceProfileConfigLoader 对象。
// 名称：~EC2InstanceProfileConfigLoader
// 地址：0x3e3320
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Config::EC2InstanceProfileConfigLoader::~EC2InstanceProfileConfigLoader() */

EC2InstanceProfileConfigLoader * __thiscall
Aws::Config::EC2InstanceProfileConfigLoader::~EC2InstanceProfileConfigLoader
          (EC2InstanceProfileConfigLoader *this)

{
  ~EC2InstanceProfileConfigLoader(this);
  operator_delete(this);
  return this;
}
