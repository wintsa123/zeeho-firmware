// 功能：析构 unique_ptr 对象。
// 名称：~unique_ptr
// 地址：0x230f16
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::unique_ptr<bool [], std::default_delete<bool []> >::~unique_ptr() */

unique_ptr<bool[],std::default_delete<bool[]>> * __thiscall
std::unique_ptr<bool[],std::default_delete<bool[]>>::~unique_ptr
          (unique_ptr<bool[],std::default_delete<bool[]>> *this)

{
  int *piVar1;
  default_delete<bool[]> *this_00;

  piVar1 = (int *)__uniq_ptr_impl<bool,std::default_delete<bool[]>>::_M_ptr
                            ((__uniq_ptr_impl<bool,std::default_delete<bool[]>> *)this);
  if (*piVar1 != 0) {
    this_00 = (default_delete<bool[]> *)get_deleter(this);
    default_delete<bool[]>::operator()(this_00,(bool *)*piVar1);
  }
  *piVar1 = 0;
  return this;
}
