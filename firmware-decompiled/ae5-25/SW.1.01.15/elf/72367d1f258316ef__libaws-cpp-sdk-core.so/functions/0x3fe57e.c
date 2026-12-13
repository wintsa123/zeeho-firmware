// 功能：vector：在末尾添加元素。
// 名称：push_back
// 地址：0x3fe57e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::vector<aws_host_address, Aws::Crt::StlAllocator<aws_host_address>
   >::push_back(aws_host_address const&) */

void __thiscall
std::vector<aws_host_address,Aws::Crt::StlAllocator<aws_host_address>>::push_back
          (vector<aws_host_address,Aws::Crt::StlAllocator<aws_host_address>> *this,
          aws_host_address *param_1)

{
  undefined4 uVar1;

  if (*(int *)(this + 8) == *(int *)(this + 0xc)) {
    uVar1 = end(this);
    _M_realloc_insert<aws_host_address_const&>(this,uVar1,param_1);
  }
  else {
    allocator_traits<Aws::Crt::StlAllocator<aws_host_address>>::
    construct<aws_host_address,aws_host_address_const&>
              ((StlAllocator *)this,*(aws_host_address **)(this + 8),param_1);
    *(int *)(this + 8) = *(int *)(this + 8) + 0x28;
  }
  return;
}
