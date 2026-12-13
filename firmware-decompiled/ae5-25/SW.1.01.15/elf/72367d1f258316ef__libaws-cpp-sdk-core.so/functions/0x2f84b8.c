// 功能：通过过程链接表转发对 Aws::FileSystem::OpenDirectory 的调用。
// 名称：OpenDirectory
// 地址：0x2f84b8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall Aws::FileSystem::OpenDirectory(FileSystem *this,string *param_1,string *param_2)

{
  OpenDirectory(this,param_1,param_2);
  return;
}
