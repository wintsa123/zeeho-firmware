// 功能：功能未能确认；可见对 _M_get_Tp_allocator 的调用。
// 名称：_M_erase_at_end
// 地址：0x3c1122
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::vector<Aws::Utils::Threading::ThreadTask*,
   std::allocator<Aws::Utils::Threading::ThreadTask*>
   >::_M_erase_at_end(Aws::Utils::Threading::ThreadTask**) */

void __thiscall
std::vector<Aws::Utils::Threading::ThreadTask*,std::allocator<Aws::Utils::Threading::ThreadTask*>>::
_M_erase_at_end(vector<Aws::Utils::Threading::ThreadTask*,std::allocator<Aws::Utils::Threading::ThreadTask*>>
                *this,ThreadTask **param_1)

{
  allocator *paVar1;
  ThreadTask **ppTVar2;

  if (*(int *)(this + 4) - (int)param_1 >> 2 != 0) {
    ppTVar2 = *(ThreadTask ***)(this + 4);
    paVar1 = (allocator *)
             _Vector_base<Aws::Utils::Threading::ThreadTask*,std::allocator<Aws::Utils::Threading::ThreadTask*>>
             ::_M_get_Tp_allocator
                       ((_Vector_base<Aws::Utils::Threading::ThreadTask*,std::allocator<Aws::Utils::Threading::ThreadTask*>>
                         *)this);
    _Destroy<Aws::Utils::Threading::ThreadTask**,Aws::Utils::Threading::ThreadTask*>
              (param_1,ppTVar2,paVar1);
    *(ThreadTask ***)(this + 4) = param_1;
  }
  return;
}
