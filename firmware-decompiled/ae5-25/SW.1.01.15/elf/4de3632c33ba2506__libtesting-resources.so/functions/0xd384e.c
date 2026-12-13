// 功能：将输入区间的元素复制到目标区间。
// 名称：copy<std::move_iterator<testing::Environment**>,testing::Environment**>
// 地址：0xd384e
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* testing::Environment** std::copy<std::move_iterator<testing::Environment**>,
   testing::Environment**>(std::move_iterator<testing::Environment**>,
   std::move_iterator<testing::Environment**>, testing::Environment**) */

Environment **
std::copy<std::move_iterator<testing::Environment**>,testing::Environment**>
          (undefined4 param_1,undefined4 param_2,Environment **param_3)

{
  Environment **ppEVar1;
  Environment **ppEVar2;

  ppEVar1 = (Environment **)__miter_base<testing::Environment**>(param_1);
  ppEVar2 = (Environment **)__miter_base<testing::Environment**>(param_2);
  ppEVar1 = __copy_move_a2<true,testing::Environment**,testing::Environment**>
                      (ppEVar1,ppEVar2,param_3);
  return ppEVar1;
}
