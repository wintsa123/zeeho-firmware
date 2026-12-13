// 功能：功能未能确认；可见对 _M_get_Tp_allocator 的调用。
// 名称：_M_erase_at_end
// 地址：0xc6894
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::vector<testing::TestPartResult, std::allocator<testing::TestPartResult>
   >::_M_erase_at_end(testing::TestPartResult*) */

void __thiscall
std::vector<testing::TestPartResult,std::allocator<testing::TestPartResult>>::_M_erase_at_end
          (vector<testing::TestPartResult,std::allocator<testing::TestPartResult>> *this,
          TestPartResult *param_1)

{
  allocator *paVar1;
  TestPartResult *pTVar2;

  if ((*(int *)(this + 4) - (int)param_1 >> 4) * -0x33333333 != 0) {
    pTVar2 = *(TestPartResult **)(this + 4);
    paVar1 = (allocator *)
             _Vector_base<testing::TestPartResult,std::allocator<testing::TestPartResult>>::
             _M_get_Tp_allocator((_Vector_base<testing::TestPartResult,std::allocator<testing::TestPartResult>>
                                  *)this);
    _Destroy<testing::TestPartResult*,testing::TestPartResult>(param_1,pTVar2,paVar1);
    *(TestPartResult **)(this + 4) = param_1;
  }
  return;
}
