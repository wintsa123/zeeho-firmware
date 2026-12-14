// 功能：取 unique_ptr<Result_base, Result_base::_Deleter> 的删除器：从 __uniq_ptr_impl 读取 _Deleter 成员。
// 名称：_M_deleter
// 地址：0x3fcaa8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::__uniq_ptr_impl<std::__future_base::_Result_base,
   std::__future_base::_Result_base::_Deleter>::_M_deleter() */

type * __thiscall
std::__uniq_ptr_impl<std::__future_base::_Result_base,std::__future_base::_Result_base::_Deleter>::
_M_deleter(__uniq_ptr_impl<std::__future_base::_Result_base,std::__future_base::_Result_base::_Deleter>
           *this)

{
  type *ptVar1;

  ptVar1 = get<1u,std::__future_base::_Result_base*,std::__future_base::_Result_base::_Deleter>
                     ((tuple *)this);
  return ptVar1;
}
