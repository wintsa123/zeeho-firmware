// 功能：返回 unique_ptr 持有的指针。
// 名称：get
// 地址：0x9e8bc
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::unique_ptr<std::__cxx11::stringstream, std::default_delete<std::__cxx11::stringstream >
   >::get() const */

undefined4 __thiscall
std::unique_ptr<std::__cxx11::stringstream,std::default_delete<std::__cxx11::stringstream>>::get
          (unique_ptr<std::__cxx11::stringstream,std::default_delete<std::__cxx11::stringstream>>
           *this)

{
  undefined4 uVar1;

  uVar1 = __uniq_ptr_impl<std::__cxx11::stringstream,std::default_delete<std::__cxx11::stringstream>>
          ::_M_ptr((__uniq_ptr_impl<std::__cxx11::stringstream,std::default_delete<std::__cxx11::stringstream>>
                    *)this);
  return uVar1;
}
