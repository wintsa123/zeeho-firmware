// 功能：循环构造：从 move_iterator<TestPartResult*> 区间逐个 _Construct 移动构造未初始化 TestPartResult，返回尾指针。
// 名称：__uninit_copy<std::move_iterator<testing::TestPartResult*>,testing::TestPartResult*>
// 地址：0xd1b66
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::TestPartResult*
   std::__uninitialized_copy<false>::__uninit_copy<std::move_iterator<testing::TestPartResult*>,
   testing::TestPartResult*>(std::move_iterator<testing::TestPartResult*>,
   std::move_iterator<testing::TestPartResult*>, testing::TestPartResult*) */

TestPartResult *
std::__uninitialized_copy<false>::
__uninit_copy<std::move_iterator<testing::TestPartResult*>,testing::TestPartResult*>
          (undefined4 param_1,undefined4 param_2,TestPartResult *param_3)

{
  bool bVar1;
  TestPartResult *pTVar2;
  TestPartResult *pTVar3;
  undefined4 local_20;
  undefined4 local_1c [2];
  TestPartResult *local_14;

  local_20 = param_2;
  local_1c[0] = param_1;
  local_14 = param_3;
  while (bVar1 = std::operator!=((move_iterator *)local_1c,(move_iterator *)&local_20), bVar1) {
    pTVar2 = __addressof<testing::TestPartResult>(local_14);
    pTVar3 = (TestPartResult *)
             move_iterator<testing::TestPartResult*>::operator*
                       ((move_iterator<testing::TestPartResult*> *)local_1c);
    _Construct<testing::TestPartResult,testing::TestPartResult>(pTVar2,pTVar3);
    move_iterator<testing::TestPartResult*>::operator++
              ((move_iterator<testing::TestPartResult*> *)local_1c);
    local_14 = local_14 + 0x50;
  }
  return local_14;
}
