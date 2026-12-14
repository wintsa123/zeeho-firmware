// 功能：vector<unique_ptr<MonitoringInterface>> 的 _M_allocate_and_copy：按元素数分配原始空间并用 move_iterator 区间逐个移动构造。
// 名称：_M_allocate_and_copy<std::move_iterator<void**>>
// 地址：0x33b2e8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: r0 : 0x0033b312 */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* void** std::vector<void*, std::allocator<void*>
   >::_M_allocate_and_copy<std::move_iterator<void**> >(unsigned int, std::move_iterator<void**>,
   std::move_iterator<void**>) */

void ** __thiscall
std::vector<void*,std::allocator<void*>>::_M_allocate_and_copy<std::move_iterator<void**>>
          (vector<void*,std::allocator<void*>> *this,uint param_1,undefined4 param_3,
          undefined4 param_4)

{
  void **ppvVar1;
  undefined4 uVar2;

  ppvVar1 = (void **)_Vector_base<void*,std::allocator<void*>>::_M_allocate
                               ((_Vector_base<void*,std::allocator<void*>> *)this,param_1);
  uVar2 = _Vector_base<void*,std::allocator<void*>>::_M_get_Tp_allocator
                    ((_Vector_base<void*,std::allocator<void*>> *)this);
  __uninitialized_copy_a<std::move_iterator<void**>,void**,void*>(uVar2,param_4,ppvVar1,uVar2);
  return ppvVar1;
}
