// 功能：析构 vector 对象。
// 名称：~vector
// 地址：0xbe826
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::vector<testing::TestPartResult, std::allocator<testing::TestPartResult> >::~vector() */

vector<testing::TestPartResult,std::allocator<testing::TestPartResult>> * __thiscall
std::vector<testing::TestPartResult,std::allocator<testing::TestPartResult>>::~vector
          (vector<testing::TestPartResult,std::allocator<testing::TestPartResult>> *this)

{
  allocator *paVar1;
  TestPartResult *pTVar2;
  TestPartResult *pTVar3;

  pTVar2 = *(TestPartResult **)this;
  pTVar3 = *(TestPartResult **)(this + 4);
  paVar1 = (allocator *)
           _Vector_base<testing::TestPartResult,std::allocator<testing::TestPartResult>>::
           _M_get_Tp_allocator((_Vector_base<testing::TestPartResult,std::allocator<testing::TestPartResult>>
                                *)this);
  _Destroy<testing::TestPartResult*,testing::TestPartResult>(pTVar2,pTVar3,paVar1);
  _Vector_base<testing::TestPartResult,std::allocator<testing::TestPartResult>>::~_Vector_base
            ((_Vector_base<testing::TestPartResult,std::allocator<testing::TestPartResult>> *)this);
  return this;
}
