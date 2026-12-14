// 功能：实现 MakeShared<Aws::Http::ServiceSpecificParameters,Aws::Http::ServiceSpecificParameters&>：处理相关业务逻辑；调用 allocator、std::forward<Aws::Http::ServiceSpecificParameters&>。
// 名称：MakeShared<Aws::Http::ServiceSpecificParameters,Aws::Http::ServiceSpecificParameters&>
// 地址：0x2c27b0
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::shared_ptr<Aws::Http::ServiceSpecificParameters>
   Aws::MakeShared<Aws::Http::ServiceSpecificParameters, Aws::Http::ServiceSpecificParameters&>(char
   const*, Aws::Http::ServiceSpecificParameters&) */

Aws * __thiscall
Aws::MakeShared<Aws::Http::ServiceSpecificParameters,Aws::Http::ServiceSpecificParameters&>
          (Aws *this,char *param_1,ServiceSpecificParameters *param_2)

{
  allocator<Aws::Http::ServiceSpecificParameters> aaStack_c [4];

  std::allocator<Aws::Http::ServiceSpecificParameters>::allocator(aaStack_c);
  std::forward<Aws::Http::ServiceSpecificParameters&>((type *)param_2);
  std::
  allocate_shared<Aws::Http::ServiceSpecificParameters,std::allocator<Aws::Http::ServiceSpecificParameters>,Aws::Http::ServiceSpecificParameters&>
            ((allocator *)this,(ServiceSpecificParameters *)aaStack_c);
  std::allocator<Aws::Http::ServiceSpecificParameters>::~allocator(aaStack_c);
  return this;
}
