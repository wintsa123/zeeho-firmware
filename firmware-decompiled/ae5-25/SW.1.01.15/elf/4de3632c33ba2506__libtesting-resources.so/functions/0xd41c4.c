// 功能：从 move_iterator<testing::Environment**> 取出底层 testing::Environment** 指针并再次调用 __miter_base，返回用于迭代器分派的基础指针。
// 名称：__miter_base<testing::Environment**>
// 地址：0xd41c4
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* decltype (__miter_base(({parm#1}.base)()))
   std::__miter_base<testing::Environment**>(std::move_iterator<testing::Environment**>) */

Environment ** std::__miter_base<testing::Environment**>(undefined4 param_1)

{
  Environment **ppEVar1;
  undefined4 local_c;

  local_c = param_1;
  ppEVar1 = (Environment **)
            move_iterator<testing::Environment**>::base
                      ((move_iterator<testing::Environment**> *)&local_c);
  ppEVar1 = __miter_base<testing::Environment**>(ppEVar1);
  return ppEVar1;
}
