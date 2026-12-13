// 功能：通过过程链接表转发对 std::_Head_base::_Head_base 的调用。
// 名称：_Head_base<Aws::Deleter<Aws::FileSystem::PosixDirectory>>
// 地址：0x2f8878
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
std::_Head_base<1u,Aws::Deleter<Aws::FileSystem::Directory>,true>::
_Head_base<Aws::Deleter<Aws::FileSystem::PosixDirectory>>
          (_Head_base<1u,Aws::Deleter<Aws::FileSystem::Directory>,true> *this,Deleter *param_1)

{
  _Head_base<Aws::Deleter<Aws::FileSystem::PosixDirectory>>(this,param_1);
  return;
}
