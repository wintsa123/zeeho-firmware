// 功能：Deleter：执行函数调用运算。
// 名称：operator()
// 地址：0x3bfc9a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Deleter<Aws::FileSystem::PosixDirectory>::TEMPNAMEPLACEHOLDERVALUE(Aws::FileSystem::PosixDirectory*)
   const */

void __thiscall
Aws::Deleter<Aws::FileSystem::PosixDirectory>::operator()
          (Deleter<Aws::FileSystem::PosixDirectory> *this,PosixDirectory *param_1)

{
  Delete<Aws::FileSystem::PosixDirectory>(param_1);
  return;
}
