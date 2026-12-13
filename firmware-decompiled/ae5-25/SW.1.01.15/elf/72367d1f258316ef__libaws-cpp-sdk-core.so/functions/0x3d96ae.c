// 功能：new_allocator：销毁指定对象。
// 名称：destroy<std::pair<std::__cxx11::string_const,Aws::Config::Profile>>
// 地址：0x3d96ae
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* void __gnu_cxx::new_allocator<std::_Rb_tree_node<std::pair<std::__cxx11::string const,
   Aws::Config::Profile> > >::destroy<std::pair<std::__cxx11::string const, Aws::Config::Profile>
   >(std::pair<std::__cxx11::string const, Aws::Config::Profile>*) */

void __thiscall
__gnu_cxx::
new_allocator<std::_Rb_tree_node<std::pair<std::__cxx11::string_const,Aws::Config::Profile>>>::
destroy<std::pair<std::__cxx11::string_const,Aws::Config::Profile>>
          (new_allocator<std::_Rb_tree_node<std::pair<std::__cxx11::string_const,Aws::Config::Profile>>>
           *this,pair *param_1)

{
  std::pair<std::__cxx11::string_const,Aws::Config::Profile>::~pair
            ((pair<std::__cxx11::string_const,Aws::Config::Profile> *)param_1);
  return;
}
