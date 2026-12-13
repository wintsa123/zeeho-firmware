// 功能：通过过程链接表转发对 std::_Rb_tree::_M_create_node 的调用。
// 名称：_M_create_node<std::pair<std::__cxx11::string_const,Aws::FileSystem::DirectoryEntry>&>
// 地址：0x2f9028
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

_Rb_tree_node * __thiscall
std::
_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,Aws::FileSystem::DirectoryEntry>,std::_Select1st<std::pair<std::__cxx11::string_const,Aws::FileSystem::DirectoryEntry>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,Aws::FileSystem::DirectoryEntry>>>
::_M_create_node<std::pair<std::__cxx11::string_const,Aws::FileSystem::DirectoryEntry>&>
          (_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,Aws::FileSystem::DirectoryEntry>,std::_Select1st<std::pair<std::__cxx11::string_const,Aws::FileSystem::DirectoryEntry>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,Aws::FileSystem::DirectoryEntry>>>
           *this,pair *param_1)

{
  _Rb_tree_node *p_Var1;

  p_Var1 = _M_create_node<std::pair<std::__cxx11::string_const,Aws::FileSystem::DirectoryEntry>&>
                     (this,param_1);
  return p_Var1;
}
