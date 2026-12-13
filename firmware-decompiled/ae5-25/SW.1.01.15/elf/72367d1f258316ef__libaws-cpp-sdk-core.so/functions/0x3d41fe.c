// 功能：构造 _Head_base 对象。
// 名称：_Head_base<Aws::FileSystem::Directory*&>
// 地址：0x3d41fe
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Head_base<0u, Aws::FileSystem::Directory*,
   false>::_Head_base<Aws::FileSystem::Directory*&>(Aws::FileSystem::Directory*&) */

_Head_base<0u,Aws::FileSystem::Directory*,false> * __thiscall
std::_Head_base<0u,Aws::FileSystem::Directory*,false>::_Head_base<Aws::FileSystem::Directory*&>
          (_Head_base<0u,Aws::FileSystem::Directory*,false> *this,Directory **param_1)

{
  Directory **ppDVar1;

  ppDVar1 = forward<Aws::FileSystem::Directory*&>((type *)param_1);
  *(Directory **)this = *ppDVar1;
  return this;
}
