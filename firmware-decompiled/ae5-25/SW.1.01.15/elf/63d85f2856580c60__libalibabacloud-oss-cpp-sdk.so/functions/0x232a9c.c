// 功能：构造 unique_ptr 对象。
// 名称：unique_ptr<bool*,std::default_delete<bool[]>,void,bool>
// 地址：0x232a9c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::unique_ptr<bool [], std::default_delete<bool []> >::unique_ptr<bool*,
   std::default_delete<bool []>, void, bool>(bool*) */

unique_ptr<bool[],std::default_delete<bool[]>> * __thiscall
std::unique_ptr<bool[],std::default_delete<bool[]>>::
unique_ptr<bool*,std::default_delete<bool[]>,void,bool>
          (unique_ptr<bool[],std::default_delete<bool[]>> *this,bool *param_1)

{
  __uniq_ptr_impl<bool,std::default_delete<bool[]>>::__uniq_ptr_impl
            ((__uniq_ptr_impl<bool,std::default_delete<bool[]>> *)this,param_1);
  return this;
}
