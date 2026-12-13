// 功能：功能未能确认；可见对 base 的调用。
// 名称：__miter_base<testing::TestEventListener**>
// 地址：0xd415c
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* decltype (__miter_base(({parm#1}.base)()))
   std::__miter_base<testing::TestEventListener**>(std::move_iterator<testing::TestEventListener**>)
    */

TestEventListener ** std::__miter_base<testing::TestEventListener**>(undefined4 param_1)

{
  TestEventListener **ppTVar1;
  undefined4 local_c;

  local_c = param_1;
  ppTVar1 = (TestEventListener **)
            move_iterator<testing::TestEventListener**>::base
                      ((move_iterator<testing::TestEventListener**> *)&local_c);
  ppTVar1 = __miter_base<testing::TestEventListener**>(ppTVar1);
  return ppTVar1;
}
