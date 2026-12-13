// 功能：功能未能确认；可见对 size、begin 的调用。
// 名称：Release
// 地址：0xad76e
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::TestEventRepeater::Release(testing::TestEventListener*) */

TestEventListener * __thiscall
testing::internal::TestEventRepeater::Release(TestEventRepeater *this,TestEventListener *param_1)

{
  uint uVar1;
  undefined4 *puVar2;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  uint local_14;

  local_14 = 0;
  while( true ) {
    uVar1 = std::vector<testing::TestEventListener*,std::allocator<testing::TestEventListener*>>::
            size((vector<testing::TestEventListener*,std::allocator<testing::TestEventListener*>> *)
                 (this + 8));
    if (uVar1 <= local_14) {
      return (TestEventListener *)0x0;
    }
    puVar2 = (undefined4 *)
             std::vector<testing::TestEventListener*,std::allocator<testing::TestEventListener*>>::
             operator[]((vector<testing::TestEventListener*,std::allocator<testing::TestEventListener*>>
                         *)(this + 8),local_14);
    if (param_1 == (TestEventListener *)*puVar2) break;
    local_14 = local_14 + 1;
  }
  local_18 = std::vector<testing::TestEventListener*,std::allocator<testing::TestEventListener*>>::
             begin((vector<testing::TestEventListener*,std::allocator<testing::TestEventListener*>>
                    *)(this + 8));
  local_1c = __gnu_cxx::
             __normal_iterator<testing::TestEventListener**,std::vector<testing::TestEventListener*,std::allocator<testing::TestEventListener*>>>
             ::operator+((__normal_iterator<testing::TestEventListener**,std::vector<testing::TestEventListener*,std::allocator<testing::TestEventListener*>>>
                          *)&local_18,local_14);
  __gnu_cxx::
  __normal_iterator<testing::TestEventListener*const*,std::vector<testing::TestEventListener*,std::allocator<testing::TestEventListener*>>>
  ::__normal_iterator<testing::TestEventListener**>
            ((__normal_iterator<testing::TestEventListener*const*,std::vector<testing::TestEventListener*,std::allocator<testing::TestEventListener*>>>
              *)&local_20,(__normal_iterator *)&local_1c);
  std::vector<testing::TestEventListener*,std::allocator<testing::TestEventListener*>>::erase
            ((vector<testing::TestEventListener*,std::allocator<testing::TestEventListener*>> *)
             (this + 8),local_20);
  return param_1;
}
