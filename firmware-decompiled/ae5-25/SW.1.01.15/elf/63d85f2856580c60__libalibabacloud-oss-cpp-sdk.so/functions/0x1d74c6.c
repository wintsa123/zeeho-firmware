// 功能：功能未能确认；可见对 _M_get_Tp_allocator 的调用。
// 名称：_M_erase_at_end
// 地址：0x1d74c6
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::vector<void*, std::allocator<void*> >::_M_erase_at_end(void**) */

void __thiscall
std::vector<void*,std::allocator<void*>>::_M_erase_at_end
          (vector<void*,std::allocator<void*>> *this,void **param_1)

{
  allocator *paVar1;
  void **ppvVar2;

  if (*(int *)(this + 4) - (int)param_1 >> 2 != 0) {
    ppvVar2 = *(void ***)(this + 4);
    paVar1 = (allocator *)
             _Vector_base<void*,std::allocator<void*>>::_M_get_Tp_allocator
                       ((_Vector_base<void*,std::allocator<void*>> *)this);
    _Destroy<void**,void*>(param_1,ppvVar2,paVar1);
    *(void ***)(this + 4) = param_1;
  }
  return;
}
