// 功能：分配 POSIX 目录对象，把路径与目录名两个字符串参数转发给构造函数，返回带 Deleter 的 unique_ptr。
// 名称：MakeUnique<Aws::FileSystem::PosixDirectory,std::__cxx11::string_const&,std::__cxx11::string_const&>
// 地址：0x3b44c2
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::unique_ptr<Aws::FileSystem::PosixDirectory, Aws::Deleter<Aws::FileSystem::PosixDirectory> >
   Aws::MakeUnique<Aws::FileSystem::PosixDirectory, std::__cxx11::string const&,
   std::__cxx11::string const&>(char const*, std::__cxx11::string const&, std::__cxx11::string
   const&) */

Aws * __thiscall
Aws::
MakeUnique<Aws::FileSystem::PosixDirectory,std::__cxx11::string_const&,std::__cxx11::string_const&>
          (Aws *this,char *param_1,string *param_2,string *param_3)

{
  string *psVar1;
  string *psVar2;
  PosixDirectory *pPVar3;

  psVar1 = std::forward<std::__cxx11::string_const&>((type *)param_2);
  psVar2 = std::forward<std::__cxx11::string_const&>((type *)param_3);
  pPVar3 = New<Aws::FileSystem::PosixDirectory,std::__cxx11::string_const&,std::__cxx11::string_const&>
                     (param_1,psVar1,psVar2);
  std::unique_ptr<Aws::FileSystem::PosixDirectory,Aws::Deleter<Aws::FileSystem::PosixDirectory>>::
  unique_ptr<Aws::Deleter<Aws::FileSystem::PosixDirectory>,void>
            ((unique_ptr<Aws::FileSystem::PosixDirectory,Aws::Deleter<Aws::FileSystem::PosixDirectory>>
              *)this,pPVar3);
  return this;
}
