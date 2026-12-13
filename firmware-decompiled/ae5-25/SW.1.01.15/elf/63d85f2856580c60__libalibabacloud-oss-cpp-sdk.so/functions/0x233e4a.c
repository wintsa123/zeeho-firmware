// 功能：返回 unique_ptr 持有的指针。
// 名称：get
// 地址：0x233e4a
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::unique_ptr<bool [], std::default_delete<bool []> >::get() const */

undefined4 __thiscall
std::unique_ptr<bool[],std::default_delete<bool[]>>::get
          (unique_ptr<bool[],std::default_delete<bool[]>> *this)

{
  undefined4 uVar1;

  uVar1 = __uniq_ptr_impl<bool,std::default_delete<bool[]>>::_M_ptr
                    ((__uniq_ptr_impl<bool,std::default_delete<bool[]>> *)this);
  return uVar1;
}
