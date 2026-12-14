// 功能：实现 _M_construct_node<std::__cxx11::string_const&,std::shared_ptr<std::mutex>&>：处理相关业务逻辑；调用 _M_construct_node<std::__cxx11::string const&, std::shared_ptr<std::mutex>&>、operator_new、_M_get_Node_allocator、_M_valptr、std::shared_ptr<std::mutex>&>。
// 名称：_M_construct_node<std::__cxx11::string_const&,std::shared_ptr<std::mutex>&>
// 地址：0x2f303c
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* void std::_Rb_tree<std::__cxx11::string, std::pair<std::__cxx11::string const,
   std::shared_ptr<std::mutex> >, std::_Select1st<std::pair<std::__cxx11::string const,
   std::shared_ptr<std::mutex> > >, std::less<std::__cxx11::string >,
   std::allocator<std::pair<std::__cxx11::string const, std::shared_ptr<std::mutex> > >
   >::_M_construct_node<std::__cxx11::string const&,
   std::shared_ptr<std::mutex>&>(std::_Rb_tree_node<std::pair<std::__cxx11::string const,
   std::shared_ptr<std::mutex> > >*, std::__cxx11::string const&, std::shared_ptr<std::mutex>&) */

void __thiscall
std::
_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::shared_ptr<std::mutex>>,std::_Select1st<std::pair<std::__cxx11::string_const,std::shared_ptr<std::mutex>>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::shared_ptr<std::mutex>>>>
::_M_construct_node<std::__cxx11::string_const&,std::shared_ptr<std::mutex>&>
          (_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::shared_ptr<std::mutex>>,std::_Select1st<std::pair<std::__cxx11::string_const,std::shared_ptr<std::mutex>>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::shared_ptr<std::mutex>>>>
           *this,_Rb_tree_node *param_1,string *param_2,shared_ptr *param_3)

{
  allocator *paVar1;
  pair *ppVar2;
  string *psVar3;
  shared_ptr *psVar4;

  operator_new(0x30,param_1);
  paVar1 = (allocator *)_M_get_Node_allocator(this);
  ppVar2 = (pair *)_Rb_tree_node<std::pair<std::__cxx11::string_const,std::shared_ptr<std::mutex>>>
                   ::_M_valptr((_Rb_tree_node<std::pair<std::__cxx11::string_const,std::shared_ptr<std::mutex>>>
                                *)param_1);
  psVar3 = forward<std::__cxx11::string_const&>((type *)param_2);
  psVar4 = forward<std::shared_ptr<std::mutex>&>((type *)param_3);
  allocator_traits<std::allocator<std::_Rb_tree_node<std::pair<std::__cxx11::string_const,std::shared_ptr<std::mutex>>>>>
  ::
  construct<std::pair<std::__cxx11::string_const,std::shared_ptr<std::mutex>>,std::__cxx11::string_const&,std::shared_ptr<std::mutex>&>
            (paVar1,ppVar2,psVar3,psVar4);
  return;
}
