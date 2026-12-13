// 功能：析构 vector 对象。
// 名称：~vector
// 地址：0xc1c02
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::vector<testing::TestProperty, std::allocator<testing::TestProperty> >::~vector() */

vector<testing::TestProperty,std::allocator<testing::TestProperty>> * __thiscall
std::vector<testing::TestProperty,std::allocator<testing::TestProperty>>::~vector
          (vector<testing::TestProperty,std::allocator<testing::TestProperty>> *this)

{
  allocator *paVar1;
  TestProperty *pTVar2;
  TestProperty *pTVar3;

  pTVar2 = *(TestProperty **)this;
  pTVar3 = *(TestProperty **)(this + 4);
  paVar1 = (allocator *)
           _Vector_base<testing::TestProperty,std::allocator<testing::TestProperty>>::
           _M_get_Tp_allocator((_Vector_base<testing::TestProperty,std::allocator<testing::TestProperty>>
                                *)this);
  _Destroy<testing::TestProperty*,testing::TestProperty>(pTVar2,pTVar3,paVar1);
  _Vector_base<testing::TestProperty,std::allocator<testing::TestProperty>>::~_Vector_base
            ((_Vector_base<testing::TestProperty,std::allocator<testing::TestProperty>> *)this);
  return this;
}
