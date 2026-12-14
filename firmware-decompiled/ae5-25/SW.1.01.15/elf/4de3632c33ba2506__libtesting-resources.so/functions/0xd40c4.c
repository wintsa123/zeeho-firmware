// 功能：从 move_iterator<testing::TestInfo**> 取出底层 testing::TestInfo** 指针并再次调用 __miter_base，返回用于迭代器分派的基础指针。
// 名称：__miter_base<testing::TestInfo**>
// 地址：0xd40c4
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* decltype (__miter_base(({parm#1}.base)()))
   std::__miter_base<testing::TestInfo**>(std::move_iterator<testing::TestInfo**>) */

TestInfo ** std::__miter_base<testing::TestInfo**>(undefined4 param_1)

{
  TestInfo **ppTVar1;
  undefined4 local_c;

  local_c = param_1;
  ppTVar1 = (TestInfo **)
            move_iterator<testing::TestInfo**>::base((move_iterator<testing::TestInfo**> *)&local_c)
  ;
  ppTVar1 = __miter_base<testing::TestInfo**>(ppTVar1);
  return ppTVar1;
}
