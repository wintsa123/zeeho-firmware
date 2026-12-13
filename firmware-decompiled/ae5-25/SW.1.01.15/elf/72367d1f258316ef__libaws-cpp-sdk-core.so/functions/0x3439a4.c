// 功能：map：插入元素。
// 名称：insert<std::_Rb_tree_iterator<std::pair<std::__cxx11::string_const,Aws::FileSystem::DirectoryEntry>>>
// 地址：0x3439a4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* void std::map<std::__cxx11::string, Aws::FileSystem::DirectoryEntry,
   std::less<std::__cxx11::string >, std::allocator<std::pair<std::__cxx11::string const,
   Aws::FileSystem::DirectoryEntry> >
   >::insert<std::_Rb_tree_iterator<std::pair<std::__cxx11::string const,
   Aws::FileSystem::DirectoryEntry> > >(std::_Rb_tree_iterator<std::pair<std::__cxx11::string const,
   Aws::FileSystem::DirectoryEntry> >, std::_Rb_tree_iterator<std::pair<std::__cxx11::string const,
   Aws::FileSystem::DirectoryEntry> >) */

void __thiscall
std::
map<std::__cxx11::string,Aws::FileSystem::DirectoryEntry,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,Aws::FileSystem::DirectoryEntry>>>
::
insert<std::_Rb_tree_iterator<std::pair<std::__cxx11::string_const,Aws::FileSystem::DirectoryEntry>>>
          (map<std::__cxx11::string,Aws::FileSystem::DirectoryEntry,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,Aws::FileSystem::DirectoryEntry>>>
           *this,undefined4 param_2,undefined4 param_3)

{
  _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,Aws::FileSystem::DirectoryEntry>,std::_Select1st<std::pair<std::__cxx11::string_const,Aws::FileSystem::DirectoryEntry>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,Aws::FileSystem::DirectoryEntry>>>
  ::
  _M_insert_range_unique<std::_Rb_tree_iterator<std::pair<std::__cxx11::string_const,Aws::FileSystem::DirectoryEntry>>>
            ((_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,Aws::FileSystem::DirectoryEntry>,std::_Select1st<std::pair<std::__cxx11::string_const,Aws::FileSystem::DirectoryEntry>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,Aws::FileSystem::DirectoryEntry>>>
              *)this,param_2,param_3);
  return;
}
