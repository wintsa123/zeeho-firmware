// 功能：构造 _Head_base 对象。
// 名称：_Head_base<std::shared_ptr<std::ostream>>
// 地址：0x3da750
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Head_base<2u, std::shared_ptr<std::ostream >,
   false>::_Head_base<std::shared_ptr<std::ostream > >(std::shared_ptr<std::ostream >&&) */

_Head_base<2u,std::shared_ptr<std::ostream>,false> * __thiscall
std::_Head_base<2u,std::shared_ptr<std::ostream>,false>::_Head_base<std::shared_ptr<std::ostream>>
          (_Head_base<2u,std::shared_ptr<std::ostream>,false> *this,shared_ptr *param_1)

{
  shared_ptr *psVar1;

  psVar1 = forward<std::shared_ptr<std::ostream>>((type *)param_1);
  shared_ptr<std::ostream>::shared_ptr((shared_ptr<std::ostream> *)this,psVar1);
  return this;
}
