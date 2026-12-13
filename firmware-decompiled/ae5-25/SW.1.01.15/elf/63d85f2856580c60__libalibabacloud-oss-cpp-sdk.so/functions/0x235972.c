// 功能：__uniq_ptr_impl：取得内部存储指针。
// 名称：_M_ptr
// 地址：0x235972
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::__uniq_ptr_impl<bool, std::default_delete<bool []> >::_M_ptr() const */

undefined4 __thiscall
std::__uniq_ptr_impl<bool,std::default_delete<bool[]>>::_M_ptr
          (__uniq_ptr_impl<bool,std::default_delete<bool[]>> *this)

{
  type *ptVar1;

  ptVar1 = get<0u,bool*,std::default_delete<bool[]>>((tuple *)this);
  return *(undefined4 *)ptVar1;
}
