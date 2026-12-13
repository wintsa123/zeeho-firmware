// 功能：通过过程链接表转发对 std::allocate_shared 的调用。
// 名称：allocate_shared<Aws::Http::ServiceSpecificParameters,std::allocator<Aws::Http::ServiceSpecificParameters>,Aws::Http::ServiceSpecificParameters&>
// 地址：0x1bd8d4
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void std::
     allocate_shared<Aws::Http::ServiceSpecificParameters,std::allocator<Aws::Http::ServiceSpecificParameters>,Aws::Http::ServiceSpecificParameters&>
               (allocator *param_1,ServiceSpecificParameters *param_2)

{
  allocate_shared<Aws::Http::ServiceSpecificParameters,std::allocator<Aws::Http::ServiceSpecificParameters>,Aws::Http::ServiceSpecificParameters&>
            (param_1,param_2);
  return;
}
