// 功能：通过过程链接表转发对 std::_Tuple_impl::_Tuple_impl 的调用。
// 名称：_Tuple_impl<std::shared_ptr<std::ostream>const&,char_const(&)[1],bool,void>
// 地址：0x306794
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
std::_Tuple_impl<2u,std::shared_ptr<std::ostream>,char_const*,bool>::
_Tuple_impl<std::shared_ptr<std::ostream>const&,char_const(&)[1],bool,void>
          (_Tuple_impl<2u,std::shared_ptr<std::ostream>,char_const*,bool> *this,shared_ptr *param_1,
          char *param_2,bool *param_3)

{
  _Tuple_impl<std::shared_ptr<std::ostream>const&,char_const(&)[1],bool,void>
            (this,param_1,param_2,param_3);
  return;
}
