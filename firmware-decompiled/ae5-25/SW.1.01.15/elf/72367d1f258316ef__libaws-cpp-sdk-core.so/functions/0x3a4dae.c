// 功能：功能未能确认。
// 名称：SetFileName
// 地址：0x3a4dae
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Config::AWSConfigFileProfileConfigLoader::SetFileName(std::__cxx11::string const&) */

void __thiscall
Aws::Config::AWSConfigFileProfileConfigLoader::SetFileName
          (AWSConfigFileProfileConfigLoader *this,string *param_1)

{
  std::__cxx11::string::operator=((string *)(this + 0x30),param_1);
  return;
}
