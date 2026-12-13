// 功能：通过过程链接表转发对 __gnu_cxx::new_allocator::construct 的调用。
// 名称：construct<Aws::Http::ServiceSpecificParameters,Aws::Http::ServiceSpecificParameters&>
// 地址：0x1bf578
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

void __thiscall
__gnu_cxx::new_allocator<Aws::Http::ServiceSpecificParameters>::
construct<Aws::Http::ServiceSpecificParameters,Aws::Http::ServiceSpecificParameters&>
          (new_allocator<Aws::Http::ServiceSpecificParameters> *this,
          ServiceSpecificParameters *param_1,ServiceSpecificParameters *param_2)

{
  construct<Aws::Http::ServiceSpecificParameters,Aws::Http::ServiceSpecificParameters&>
            (this,param_1,param_2);
  return;
}
