// 功能：析构 _Tuple_impl 对象。
// 名称：~_Tuple_impl
// 地址：0x3b50ba
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Tuple_impl<2u, std::shared_ptr<std::ostream >, char const*, bool>::~_Tuple_impl() */

_Tuple_impl<2u,std::shared_ptr<std::ostream>,char_const*,bool> * __thiscall
std::_Tuple_impl<2u,std::shared_ptr<std::ostream>,char_const*,bool>::~_Tuple_impl
          (_Tuple_impl<2u,std::shared_ptr<std::ostream>,char_const*,bool> *this)

{
  _Head_base<2u,std::shared_ptr<std::ostream>,false>::~_Head_base
            ((_Head_base<2u,std::shared_ptr<std::ostream>,false> *)(this + 8));
  return this;
}
