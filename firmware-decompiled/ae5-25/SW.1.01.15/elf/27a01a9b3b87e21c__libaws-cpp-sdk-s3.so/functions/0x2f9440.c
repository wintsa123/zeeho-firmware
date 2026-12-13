// 功能：allocator_traits：在指定位置构造对象。
// 名称：construct<std::pair<std::__cxx11::string_const,std::shared_ptr<std::mutex>>,std::__cxx11::string_const&,std::shared_ptr<std::mutex>&>
// 地址：0x2f9440
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* void std::allocator_traits<std::allocator<std::_Rb_tree_node<std::pair<std::__cxx11::string
   const, std::shared_ptr<std::mutex> > > > >::construct<std::pair<std::__cxx11::string const,
   std::shared_ptr<std::mutex> >, std::__cxx11::string const&,
   std::shared_ptr<std::mutex>&>(std::allocator<std::_Rb_tree_node<std::pair<std::__cxx11::string
   const, std::shared_ptr<std::mutex> > > >&, std::pair<std::__cxx11::string const,
   std::shared_ptr<std::mutex> >*, std::__cxx11::string const&, std::shared_ptr<std::mutex>&) */

void std::
     allocator_traits<std::allocator<std::_Rb_tree_node<std::pair<std::__cxx11::string_const,std::shared_ptr<std::mutex>>>>>
     ::
     construct<std::pair<std::__cxx11::string_const,std::shared_ptr<std::mutex>>,std::__cxx11::string_const&,std::shared_ptr<std::mutex>&>
               (allocator *param_1,pair *param_2,string *param_3,shared_ptr *param_4)

{
  string *psVar1;
  shared_ptr *psVar2;

  psVar1 = forward<std::__cxx11::string_const&>((type *)param_3);
  psVar2 = forward<std::shared_ptr<std::mutex>&>((type *)param_4);
  __gnu_cxx::
  new_allocator<std::_Rb_tree_node<std::pair<std::__cxx11::string_const,std::shared_ptr<std::mutex>>>>
  ::
  construct<std::pair<std::__cxx11::string_const,std::shared_ptr<std::mutex>>,std::__cxx11::string_const&,std::shared_ptr<std::mutex>&>
            ((new_allocator<std::_Rb_tree_node<std::pair<std::__cxx11::string_const,std::shared_ptr<std::mutex>>>>
              *)param_1,param_2,psVar1,psVar2);
  return;
}
