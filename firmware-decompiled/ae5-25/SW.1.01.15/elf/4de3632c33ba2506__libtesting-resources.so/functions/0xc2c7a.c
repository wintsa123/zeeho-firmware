// 功能：析构 vector 对象。
// 名称：~vector
// 地址：0xc2c7a
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::vector<testing::TestSuite*, std::allocator<testing::TestSuite*> >::~vector() */

vector<testing::TestSuite*,std::allocator<testing::TestSuite*>> * __thiscall
std::vector<testing::TestSuite*,std::allocator<testing::TestSuite*>>::~vector
          (vector<testing::TestSuite*,std::allocator<testing::TestSuite*>> *this)

{
  allocator *paVar1;
  TestSuite **ppTVar2;
  TestSuite **ppTVar3;

  ppTVar2 = *(TestSuite ***)this;
  ppTVar3 = *(TestSuite ***)(this + 4);
  paVar1 = (allocator *)
           _Vector_base<testing::TestSuite*,std::allocator<testing::TestSuite*>>::
           _M_get_Tp_allocator((_Vector_base<testing::TestSuite*,std::allocator<testing::TestSuite*>>
                                *)this);
  _Destroy<testing::TestSuite**,testing::TestSuite*>(ppTVar2,ppTVar3,paVar1);
  _Vector_base<testing::TestSuite*,std::allocator<testing::TestSuite*>>::~_Vector_base
            ((_Vector_base<testing::TestSuite*,std::allocator<testing::TestSuite*>> *)this);
  return this;
}
