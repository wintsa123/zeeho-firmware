// 功能：通过过程链接表转发对 Aws::Deleter::Deleter 的调用。
// 名称：Deleter<Aws::FileSystem::PosixDirectory,void>
// 地址：0x309e90
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void Aws::Deleter<Aws::FileSystem::Directory>::Deleter<Aws::FileSystem::PosixDirectory,void>
               (Deleter *param_1)

{
  Deleter<Aws::FileSystem::PosixDirectory,void>(param_1);
  return;
}
