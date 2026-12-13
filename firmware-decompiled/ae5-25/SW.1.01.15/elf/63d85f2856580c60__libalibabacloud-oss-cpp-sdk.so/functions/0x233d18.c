// 功能：构造 __uniq_ptr_impl 对象。
// 名称：__uniq_ptr_impl
// 地址：0x233d18
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::__uniq_ptr_impl<bool, std::default_delete<bool []> >::__uniq_ptr_impl(bool*) */

__uniq_ptr_impl<bool,std::default_delete<bool[]>> * __thiscall
std::__uniq_ptr_impl<bool,std::default_delete<bool[]>>::__uniq_ptr_impl
          (__uniq_ptr_impl<bool,std::default_delete<bool[]>> *this,bool *param_1)

{
  undefined4 *puVar1;

  tuple<bool*,std::default_delete<bool[]>>::tuple<bool*,std::default_delete<bool[]>,true>
            ((tuple<bool*,std::default_delete<bool[]>> *)this);
  puVar1 = (undefined4 *)_M_ptr(this);
  *puVar1 = param_1;
  return this;
}
