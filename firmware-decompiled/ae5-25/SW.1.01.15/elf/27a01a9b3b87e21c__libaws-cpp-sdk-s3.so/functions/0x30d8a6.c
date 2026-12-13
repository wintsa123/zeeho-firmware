// 功能：allocator_traits：销毁指定对象。
// 名称：destroy<Aws::Http::ServiceSpecificParameters>
// 地址：0x30d8a6
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* void std::allocator_traits<std::allocator<Aws::Http::ServiceSpecificParameters>
   >::destroy<Aws::Http::ServiceSpecificParameters>(std::allocator<Aws::Http::ServiceSpecificParameters>&,
   Aws::Http::ServiceSpecificParameters*) */

void std::allocator_traits<std::allocator<Aws::Http::ServiceSpecificParameters>>::
     destroy<Aws::Http::ServiceSpecificParameters>
               (allocator *param_1,ServiceSpecificParameters *param_2)

{
  __gnu_cxx::new_allocator<Aws::Http::ServiceSpecificParameters>::
  destroy<Aws::Http::ServiceSpecificParameters>
            ((new_allocator<Aws::Http::ServiceSpecificParameters> *)param_1,param_2);
  return;
}
