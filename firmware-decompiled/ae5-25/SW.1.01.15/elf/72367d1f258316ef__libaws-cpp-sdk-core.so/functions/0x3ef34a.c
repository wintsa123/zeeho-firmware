// 功能：vector：在末尾就地构造元素。
// 名称：emplace_back<aws_credentials_provider*>
// 地址：0x3ef34a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* void std::vector<aws_credentials_provider*, Aws::Crt::StlAllocator<aws_credentials_provider*>
   >::emplace_back<aws_credentials_provider*>(aws_credentials_provider*&&) */

void __thiscall
std::vector<aws_credentials_provider*,Aws::Crt::StlAllocator<aws_credentials_provider*>>::
emplace_back<aws_credentials_provider*>
          (vector<aws_credentials_provider*,Aws::Crt::StlAllocator<aws_credentials_provider*>> *this
          ,aws_credentials_provider **param_1)

{
  aws_credentials_provider **ppaVar1;
  undefined4 uVar2;
  aws_credentials_provider **ppaVar3;

  if (*(int *)(this + 8) == *(int *)(this + 0xc)) {
    uVar2 = end(this);
    ppaVar1 = forward<aws_credentials_provider*>((type *)param_1);
    _M_realloc_insert<aws_credentials_provider*>(this,uVar2,ppaVar1);
  }
  else {
    ppaVar3 = *(aws_credentials_provider ***)(this + 8);
    ppaVar1 = forward<aws_credentials_provider*>((type *)param_1);
    allocator_traits<Aws::Crt::StlAllocator<aws_credentials_provider*>>::
    construct<aws_credentials_provider*,aws_credentials_provider*>
              ((StlAllocator *)this,ppaVar3,ppaVar1);
    *(int *)(this + 8) = *(int *)(this + 8) + 4;
  }
  return;
}
