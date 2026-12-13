// 功能：通过过程链接表转发对 std::allocator_traits::construct 的调用。
// 名称：construct<Aws::Http::ServiceSpecificParameters,Aws::Http::ServiceSpecificParameters&>
// 地址：0x1bc7e8
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

void std::allocator_traits<std::allocator<Aws::Http::ServiceSpecificParameters>>::
     construct<Aws::Http::ServiceSpecificParameters,Aws::Http::ServiceSpecificParameters&>
               (allocator *param_1,ServiceSpecificParameters *param_2,
               ServiceSpecificParameters *param_3)

{
  construct<Aws::Http::ServiceSpecificParameters,Aws::Http::ServiceSpecificParameters&>
            (param_1,param_2,param_3);
  return;
}
