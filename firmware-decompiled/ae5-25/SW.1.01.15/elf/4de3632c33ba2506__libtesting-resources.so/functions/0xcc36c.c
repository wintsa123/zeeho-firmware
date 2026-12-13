// 功能：new_allocator：在指定位置构造对象。
// 名称：construct<testing::TestEventListener*,testing::TestEventListener*const&>
// 地址：0xcc36c
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* void
   __gnu_cxx::new_allocator<testing::TestEventListener*>::construct<testing::TestEventListener*,
   testing::TestEventListener* const&>(testing::TestEventListener**, testing::TestEventListener*
   const&) */

void __thiscall
__gnu_cxx::new_allocator<testing::TestEventListener*>::
construct<testing::TestEventListener*,testing::TestEventListener*const&>
          (new_allocator<testing::TestEventListener*> *this,TestEventListener **param_1,
          TestEventListener **param_2)

{
  TestEventListener **ppTVar1;
  undefined4 *puVar2;
  TestEventListener *pTVar3;

  ppTVar1 = std::forward<testing::TestEventListener*const&>((type *)param_2);
  pTVar3 = *ppTVar1;
  puVar2 = operator_new(4,param_1);
  *puVar2 = pTVar3;
  return;
}
