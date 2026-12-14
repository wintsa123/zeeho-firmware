// 功能：取 unique_ptr<_Result<void>, _Deleter> 的删除器：返回 __uniq_ptr_impl 保存的 _Deleter。
// 名称：_M_deleter
// 地址：0x3fcd54
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::__uniq_ptr_impl<std::__future_base::_Result<void>,
   std::__future_base::_Result_base::_Deleter>::_M_deleter() */

type * __thiscall
std::__uniq_ptr_impl<std::__future_base::_Result<void>,std::__future_base::_Result_base::_Deleter>::
_M_deleter(__uniq_ptr_impl<std::__future_base::_Result<void>,std::__future_base::_Result_base::_Deleter>
           *this)

{
  type *ptVar1;

  ptVar1 = get<1u,std::__future_base::_Result<void>*,std::__future_base::_Result_base::_Deleter>
                     ((tuple *)this);
  return ptVar1;
}
