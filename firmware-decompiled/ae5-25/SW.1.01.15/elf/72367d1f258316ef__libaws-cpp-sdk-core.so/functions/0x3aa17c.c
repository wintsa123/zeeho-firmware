// 功能：析构 AWSProfileConfigLoader 对象。
// 名称：~AWSProfileConfigLoader
// 地址：0x3aa17c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Config::AWSProfileConfigLoader::~AWSProfileConfigLoader() */

AWSProfileConfigLoader * __thiscall
Aws::Config::AWSProfileConfigLoader::~AWSProfileConfigLoader(AWSProfileConfigLoader *this)

{
  ~AWSProfileConfigLoader(this);
  operator_delete(this);
  return this;
}
