// 功能：通过过程链接表转发对 std::_Head_base::_Head_base 的调用。
// 名称：_Head_base<Aws::FileSystem::Directory*&>
// 地址：0x2fc6ac
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
std::_Head_base<0u,Aws::FileSystem::Directory*,false>::_Head_base<Aws::FileSystem::Directory*&>
          (_Head_base<0u,Aws::FileSystem::Directory*,false> *this,Directory **param_1)

{
  _Head_base<Aws::FileSystem::Directory*&>(this,param_1);
  return;
}
