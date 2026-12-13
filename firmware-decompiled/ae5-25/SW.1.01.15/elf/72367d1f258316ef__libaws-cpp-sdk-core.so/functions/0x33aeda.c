// 功能：vector：在末尾就地构造元素。
// 名称：emplace_back<void*>
// 地址：0x33aeda
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* void std::vector<void*, std::allocator<void*> >::emplace_back<void*>(void*&&) */

void __thiscall
std::vector<void*,std::allocator<void*>>::emplace_back<void*>
          (vector<void*,std::allocator<void*>> *this,void **param_1)

{
  void **ppvVar1;
  undefined4 uVar2;
  void **ppvVar3;

  if (*(int *)(this + 4) == *(int *)(this + 8)) {
    uVar2 = end(this);
    ppvVar1 = forward<void*>((type *)param_1);
    _M_realloc_insert<void*>(this,uVar2,ppvVar1);
  }
  else {
    ppvVar3 = *(void ***)(this + 4);
    ppvVar1 = forward<void*>((type *)param_1);
    allocator_traits<std::allocator<void*>>::construct<void*,void*>
              ((allocator *)this,ppvVar3,ppvVar1);
    *(int *)(this + 4) = *(int *)(this + 4) + 4;
  }
  return;
}
