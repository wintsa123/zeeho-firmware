// 功能：allocator_traits：释放已分配的存储空间。
// 名称：deallocate
// 地址：0x302fbe
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::allocator_traits<std::allocator<std::_Rb_tree_node<std::pair<std::__cxx11::string const,
   Aws::Utils::Cache<std::__cxx11::string, Aws::S3::S3ExpressIdentity>::Value> > >
   >::deallocate(std::allocator<std::_Rb_tree_node<std::pair<std::__cxx11::string const,
   Aws::Utils::Cache<std::__cxx11::string, Aws::S3::S3ExpressIdentity>::Value> > >&,
   std::_Rb_tree_node<std::pair<std::__cxx11::string const, Aws::Utils::Cache<std::__cxx11::string,
   Aws::S3::S3ExpressIdentity>::Value> >*, unsigned int) */

void std::
     allocator_traits<std::allocator<std::_Rb_tree_node<std::pair<std::__cxx11::string_const,Aws::Utils::Cache<std::__cxx11::string,Aws::S3::S3ExpressIdentity>::Value>>>>
     ::deallocate(allocator *param_1,_Rb_tree_node *param_2,uint param_3)

{
  __gnu_cxx::
  new_allocator<std::_Rb_tree_node<std::pair<std::__cxx11::string_const,Aws::Utils::Cache<std::__cxx11::string,Aws::S3::S3ExpressIdentity>::Value>>>
  ::deallocate((_Rb_tree_node *)param_1,(uint)param_2);
  return;
}
