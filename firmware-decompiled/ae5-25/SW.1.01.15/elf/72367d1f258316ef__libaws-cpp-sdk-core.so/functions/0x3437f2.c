// 功能：map：返回元素数量。
// 名称：size
// 地址：0x3437f2
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::map<std::__cxx11::string, Aws::FileSystem::DirectoryEntry, std::less<std::__cxx11::string >,
   std::allocator<std::pair<std::__cxx11::string const, Aws::FileSystem::DirectoryEntry> > >::size()
   const */

undefined4 __thiscall
std::
map<std::__cxx11::string,Aws::FileSystem::DirectoryEntry,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,Aws::FileSystem::DirectoryEntry>>>
::size(map<std::__cxx11::string,Aws::FileSystem::DirectoryEntry,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,Aws::FileSystem::DirectoryEntry>>>
       *this)

{
  undefined4 uVar1;

  uVar1 = _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,Aws::FileSystem::DirectoryEntry>,std::_Select1st<std::pair<std::__cxx11::string_const,Aws::FileSystem::DirectoryEntry>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,Aws::FileSystem::DirectoryEntry>>>
          ::size((_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,Aws::FileSystem::DirectoryEntry>,std::_Select1st<std::pair<std::__cxx11::string_const,Aws::FileSystem::DirectoryEntry>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,Aws::FileSystem::DirectoryEntry>>>
                  *)this);
  return uVar1;
}
