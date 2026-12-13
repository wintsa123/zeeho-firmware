// 功能：_Vector_base：释放内部存储。
// 名称：_M_deallocate
// 地址：0x3eacf8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Vector_base<Aws::Crt::JsonView, Aws::Crt::StlAllocator<Aws::Crt::JsonView>
   >::_M_deallocate(Aws::Crt::JsonView*, unsigned int) */

void __thiscall
std::_Vector_base<Aws::Crt::JsonView,Aws::Crt::StlAllocator<Aws::Crt::JsonView>>::_M_deallocate
          (_Vector_base<Aws::Crt::JsonView,Aws::Crt::StlAllocator<Aws::Crt::JsonView>> *this,
          JsonView *param_1,uint param_2)

{
  if (param_1 != (JsonView *)0x0) {
    allocator_traits<Aws::Crt::StlAllocator<Aws::Crt::JsonView>>::deallocate
              ((StlAllocator *)this,param_1,param_2);
  }
  return;
}
