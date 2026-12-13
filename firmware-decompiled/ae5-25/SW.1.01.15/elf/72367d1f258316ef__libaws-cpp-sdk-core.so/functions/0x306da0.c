// 功能：通过过程链接表转发对 std::unique_ptr::unique_ptr 的调用。
// 名称：unique_ptr<Aws::Deleter<Aws::FileSystem::Directory>,void>
// 地址：0x306da0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
std::unique_ptr<Aws::FileSystem::Directory,Aws::Deleter<Aws::FileSystem::Directory>>::
unique_ptr<Aws::Deleter<Aws::FileSystem::Directory>,void>
          (unique_ptr<Aws::FileSystem::Directory,Aws::Deleter<Aws::FileSystem::Directory>> *this)

{
  unique_ptr<Aws::Deleter<Aws::FileSystem::Directory>,void>(this);
  return;
}
