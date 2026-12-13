// 功能：功能未能确认；可见对 _M_get_Tp_allocator 的调用。
// 名称：_M_erase_at_end
// 地址：0xc6c24
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::vector<testing::TestProperty, std::allocator<testing::TestProperty>
   >::_M_erase_at_end(testing::TestProperty*) */

void __thiscall
std::vector<testing::TestProperty,std::allocator<testing::TestProperty>>::_M_erase_at_end
          (vector<testing::TestProperty,std::allocator<testing::TestProperty>> *this,
          TestProperty *param_1)

{
  allocator *paVar1;
  TestProperty *pTVar2;

  if ((*(int *)(this + 4) - (int)param_1 >> 4) * -0x55555555 != 0) {
    pTVar2 = *(TestProperty **)(this + 4);
    paVar1 = (allocator *)
             _Vector_base<testing::TestProperty,std::allocator<testing::TestProperty>>::
             _M_get_Tp_allocator((_Vector_base<testing::TestProperty,std::allocator<testing::TestProperty>>
                                  *)this);
    _Destroy<testing::TestProperty*,testing::TestProperty>(param_1,pTVar2,paVar1);
    *(TestProperty **)(this + 4) = param_1;
  }
  return;
}
