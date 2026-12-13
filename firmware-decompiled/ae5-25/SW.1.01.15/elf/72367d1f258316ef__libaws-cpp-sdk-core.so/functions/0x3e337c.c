// 功能：析构 AWSConfigFileProfileConfigLoader 对象。
// 名称：~AWSConfigFileProfileConfigLoader
// 地址：0x3e337c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Config::AWSConfigFileProfileConfigLoader::~AWSConfigFileProfileConfigLoader() */

AWSConfigFileProfileConfigLoader * __thiscall
Aws::Config::AWSConfigFileProfileConfigLoader::~AWSConfigFileProfileConfigLoader
          (AWSConfigFileProfileConfigLoader *this)

{
  ~AWSConfigFileProfileConfigLoader(this);
  operator_delete(this);
  return this;
}
