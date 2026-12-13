// 功能：allocator_traits：释放已分配的存储空间。
// 名称：deallocate
// 地址：0x3eb388
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::allocator_traits<Aws::Crt::StlAllocator<Aws::Crt::JsonView>
   >::deallocate(Aws::Crt::StlAllocator<Aws::Crt::JsonView>&, Aws::Crt::JsonView*, unsigned int) */

void std::allocator_traits<Aws::Crt::StlAllocator<Aws::Crt::JsonView>>::deallocate
               (StlAllocator *param_1,JsonView *param_2,uint param_3)

{
  Aws::Crt::StlAllocator<Aws::Crt::JsonView>::deallocate((JsonView *)param_1,(uint)param_2);
  return;
}
