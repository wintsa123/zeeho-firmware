// 功能：在已分配的 _Rb_tree_node 上以实参（std::pair<std::string, Aws::Utils::Event::EventHeaderValue>）就地构造节点值 std::pair<std::string const, Aws::Utils::Event::EventHeaderValue>（键类型 std::string），随即 forward 参数给 allocator_traits::construct，不在此处释放节点。
// 名称：_M_construct_node<std::pair<std::__cxx11::string,Aws::Utils::Event::EventHeaderValue>>
// 地址：0x3cb598
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* void std::_Rb_tree<std::__cxx11::string, std::pair<std::__cxx11::string const,
   Aws::Utils::Event::EventHeaderValue>, std::_Select1st<std::pair<std::__cxx11::string const,
   Aws::Utils::Event::EventHeaderValue> >, std::less<std::__cxx11::string >,
   std::allocator<std::pair<std::__cxx11::string const, Aws::Utils::Event::EventHeaderValue> >
   >::_M_construct_node<std::pair<std::__cxx11::string, Aws::Utils::Event::EventHeaderValue>
   >(std::_Rb_tree_node<std::pair<std::__cxx11::string const, Aws::Utils::Event::EventHeaderValue>
   >*, std::pair<std::__cxx11::string, Aws::Utils::Event::EventHeaderValue>&&) */

void __thiscall
std::
_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,Aws::Utils::Event::EventHeaderValue>,std::_Select1st<std::pair<std::__cxx11::string_const,Aws::Utils::Event::EventHeaderValue>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,Aws::Utils::Event::EventHeaderValue>>>
::_M_construct_node<std::pair<std::__cxx11::string,Aws::Utils::Event::EventHeaderValue>>
          (_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,Aws::Utils::Event::EventHeaderValue>,std::_Select1st<std::pair<std::__cxx11::string_const,Aws::Utils::Event::EventHeaderValue>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,Aws::Utils::Event::EventHeaderValue>>>
           *this,_Rb_tree_node *param_1,pair *param_2)

{
  allocator *paVar1;
  pair *ppVar2;
  pair *ppVar3;

  operator_new(0x40,param_1);
  paVar1 = (allocator *)_M_get_Node_allocator(this);
  ppVar2 = (pair *)_Rb_tree_node<std::pair<std::__cxx11::string_const,Aws::Utils::Event::EventHeaderValue>>
                   ::_M_valptr((_Rb_tree_node<std::pair<std::__cxx11::string_const,Aws::Utils::Event::EventHeaderValue>>
                                *)param_1);
  ppVar3 = forward<std::pair<std::__cxx11::string,Aws::Utils::Event::EventHeaderValue>>
                     ((type *)param_2);
  allocator_traits<std::allocator<std::_Rb_tree_node<std::pair<std::__cxx11::string_const,Aws::Utils::Event::EventHeaderValue>>>>
  ::
  construct<std::pair<std::__cxx11::string_const,Aws::Utils::Event::EventHeaderValue>,std::pair<std::__cxx11::string,Aws::Utils::Event::EventHeaderValue>>
            (paVar1,ppVar2,ppVar3);
  return;
}
