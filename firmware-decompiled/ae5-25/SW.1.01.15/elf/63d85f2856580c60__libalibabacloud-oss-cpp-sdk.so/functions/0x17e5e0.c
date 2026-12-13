// 功能：构造 _Head_base 对象。
// 名称：_Head_base<std::__future_base::_Result_base::_Deleter>
// 地址：0x17e5e0
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::_Head_base<1u, std::__future_base::_Result_base::_Deleter,
   true>::_Head_base<std::__future_base::_Result_base::_Deleter>(std::__future_base::_Result_base::_Deleter&&)
    */

_Head_base<1u,std::__future_base::_Result_base::_Deleter,true> * __thiscall
std::_Head_base<1u,std::__future_base::_Result_base::_Deleter,true>::
_Head_base<std::__future_base::_Result_base::_Deleter>
          (_Head_base<1u,std::__future_base::_Result_base::_Deleter,true> *this,_Deleter *param_1)

{
  forward<std::__future_base::_Result_base::_Deleter>((type *)param_1);
  return this;
}
