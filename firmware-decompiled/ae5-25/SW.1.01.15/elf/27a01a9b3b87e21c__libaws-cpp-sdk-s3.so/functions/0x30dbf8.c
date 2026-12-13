// 功能：new_allocator：销毁指定对象。
// 名称：destroy<Aws::Http::ServiceSpecificParameters>
// 地址：0x30dbf8
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* void
   __gnu_cxx::new_allocator<Aws::Http::ServiceSpecificParameters>::destroy<Aws::Http::ServiceSpecificParameters>(Aws::Http::ServiceSpecificParameters*)
    */

void __thiscall
__gnu_cxx::new_allocator<Aws::Http::ServiceSpecificParameters>::
destroy<Aws::Http::ServiceSpecificParameters>
          (new_allocator<Aws::Http::ServiceSpecificParameters> *this,
          ServiceSpecificParameters *param_1)

{
  Aws::Http::ServiceSpecificParameters::~ServiceSpecificParameters(param_1);
  return;
}
