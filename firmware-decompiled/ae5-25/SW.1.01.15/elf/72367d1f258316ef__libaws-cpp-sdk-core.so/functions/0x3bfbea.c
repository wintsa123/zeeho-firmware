// 功能：调用 operator_new 分配对象存储空间。
// 名称：New<Aws::FileSystem::PosixDirectory,std::__cxx11::string_const&,std::__cxx11::string_const&>
// 地址：0x3bfbea
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::FileSystem::PosixDirectory* Aws::New<Aws::FileSystem::PosixDirectory, std::__cxx11::string
   const&, std::__cxx11::string const&>(char const*, std::__cxx11::string const&,
   std::__cxx11::string const&) */

PosixDirectory *
Aws::New<Aws::FileSystem::PosixDirectory,std::__cxx11::string_const&,std::__cxx11::string_const&>
          (char *param_1,string *param_2,string *param_3)

{
  void *pvVar1;
  string *psVar2;
  string *psVar3;
  PosixDirectory *this;

  pvVar1 = (void *)Malloc(param_1,0x50);
  psVar2 = std::forward<std::__cxx11::string_const&>((type *)param_2);
  psVar3 = std::forward<std::__cxx11::string_const&>((type *)param_3);
  this = operator_new(0x50,pvVar1);
  FileSystem::PosixDirectory::PosixDirectory(this,psVar2,psVar3);
  return this;
}
