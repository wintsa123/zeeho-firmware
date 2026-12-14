// 功能：事件头映射的 pair emplace 模板：转发 string/EventHeaderValue 键值对，在红黑树中构造节点并返回迭代器与插入标志。
// 名称：emplace<std::pair<std::__cxx11::string,Aws::Utils::Event::EventHeaderValue>>
// 地址：0x3b03d8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::pair<std::_Rb_tree_iterator<std::pair<std::__cxx11::string const,
   Aws::Utils::Event::EventHeaderValue> >, bool> std::map<std::__cxx11::string,
   Aws::Utils::Event::EventHeaderValue, std::less<std::__cxx11::string >,
   std::allocator<std::pair<std::__cxx11::string const, Aws::Utils::Event::EventHeaderValue> >
   >::emplace<std::pair<std::__cxx11::string, Aws::Utils::Event::EventHeaderValue>
   >(std::pair<std::__cxx11::string, Aws::Utils::Event::EventHeaderValue>&&) */

pair * std::
       map<std::__cxx11::string,Aws::Utils::Event::EventHeaderValue,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,Aws::Utils::Event::EventHeaderValue>>>
       ::emplace<std::pair<std::__cxx11::string,Aws::Utils::Event::EventHeaderValue>>(pair *param_1)

{
  type *in_r2;

  forward<std::pair<std::__cxx11::string,Aws::Utils::Event::EventHeaderValue>>(in_r2);
  _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,Aws::Utils::Event::EventHeaderValue>,std::_Select1st<std::pair<std::__cxx11::string_const,Aws::Utils::Event::EventHeaderValue>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,Aws::Utils::Event::EventHeaderValue>>>
  ::_M_emplace_unique<std::pair<std::__cxx11::string,Aws::Utils::Event::EventHeaderValue>>(param_1);
  return param_1;
}
