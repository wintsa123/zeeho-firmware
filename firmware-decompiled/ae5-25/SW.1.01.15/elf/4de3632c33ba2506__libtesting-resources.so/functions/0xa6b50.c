// 功能：功能未能确认；可见对 FilePath::FilePath、GetArgvs_abi_cxx11_ 的调用。
// 名称：GetCurrentExecutableName
// 地址：0xa6b50
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::GetCurrentExecutableName() */

internal * __thiscall testing::internal::GetCurrentExecutableName(internal *this)

{
  string *psVar1;
  FilePath aFStack_44 [24];
  FilePath aFStack_2c [24];
  internal aiStack_14 [12];

  FilePath::FilePath(aFStack_44);
  GetArgvs_abi_cxx11_(aiStack_14);
  psVar1 = (string *)
           std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::operator[]
                     ((vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *)
                      aiStack_14,0);
  FilePath::FilePath(aFStack_2c,psVar1);
  FilePath::Set(aFStack_44,aFStack_2c);
  FilePath::~FilePath(aFStack_2c);
  std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::~vector
            ((vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *)aiStack_14);
  FilePath::RemoveDirectoryName();
  FilePath::~FilePath(aFStack_44);
  return this;
}
