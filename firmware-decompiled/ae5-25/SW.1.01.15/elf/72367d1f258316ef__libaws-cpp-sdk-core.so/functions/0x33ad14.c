// 功能：vector：预留存储容量。
// 名称：reserve
// 地址：0x33ad14
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: r0 : 0x0033adb2 */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* std::vector<void*, std::allocator<void*> >::reserve(unsigned int) */

void __thiscall
std::vector<void*,std::allocator<void*>>::reserve
          (vector<void*,std::allocator<void*>> *this,uint param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  allocator *paVar4;
  undefined4 uVar5;
  vector<void*,std::allocator<void*>> *pvVar6;
  void **ppvVar7;
  void **ppvVar8;
  void **local_14;

  uVar1 = max_size(this);
  if (uVar1 < param_1) {
    std::__throw_length_error("vector::reserve");
  }
  uVar1 = capacity(this);
  if (uVar1 < param_1) {
    iVar2 = size(this);
    iVar3 = _S_use_relocate();
    if (iVar3 == 0) {
      uVar5 = __make_move_if_noexcept_iterator<void*,std::move_iterator<void**>>(*(void ***)this);
      pvVar6 = (vector<void*,std::allocator<void*>> *)
               __make_move_if_noexcept_iterator<void*,std::move_iterator<void**>>
                         (*(void ***)(this + 4));
      local_14 = _M_allocate_and_copy<std::move_iterator<void**>>(pvVar6,param_1,uVar5,pvVar6);
      ppvVar7 = *(void ***)this;
      ppvVar8 = *(void ***)(this + 4);
      paVar4 = (allocator *)
               _Vector_base<void*,std::allocator<void*>>::_M_get_Tp_allocator
                         ((_Vector_base<void*,std::allocator<void*>> *)this);
      _Destroy<void**,void*>(ppvVar7,ppvVar8,paVar4);
    }
    else {
      local_14 = (void **)_Vector_base<void*,std::allocator<void*>>::_M_allocate
                                    ((_Vector_base<void*,std::allocator<void*>> *)this,param_1);
      ppvVar7 = *(void ***)this;
      ppvVar8 = *(void ***)(this + 4);
      paVar4 = (allocator *)
               _Vector_base<void*,std::allocator<void*>>::_M_get_Tp_allocator
                         ((_Vector_base<void*,std::allocator<void*>> *)this);
      _S_relocate(ppvVar7,ppvVar8,local_14,paVar4);
    }
    _Vector_base<void*,std::allocator<void*>>::_M_deallocate
              ((_Vector_base<void*,std::allocator<void*>> *)this,*(void ***)this,
               *(int *)(this + 8) - *(int *)this >> 2);
    *(void ***)this = local_14;
    *(void ***)(this + 4) = local_14 + iVar2;
    *(uint *)(this + 8) = *(int *)this + param_1 * 4;
  }
  return;
}
