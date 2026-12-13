// 功能：new_allocator：销毁指定对象。
// 名称：destroy<std::pair<std::__cxx11::string_const,long_long>>
// 地址：0x322564
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* void __gnu_cxx::new_allocator<std::_Rb_tree_node<std::pair<std::__cxx11::string const, long long>
   > >::destroy<std::pair<std::__cxx11::string const, long long> >(std::pair<std::__cxx11::string
   const, long long>*) */

void __thiscall
__gnu_cxx::new_allocator<std::_Rb_tree_node<std::pair<std::__cxx11::string_const,long_long>>>::
destroy<std::pair<std::__cxx11::string_const,long_long>>
          (new_allocator<std::_Rb_tree_node<std::pair<std::__cxx11::string_const,long_long>>> *this,
          pair *param_1)

{
  std::pair<std::__cxx11::string_const,long_long>::~pair
            ((pair<std::__cxx11::string_const,long_long> *)param_1);
  return;
}
