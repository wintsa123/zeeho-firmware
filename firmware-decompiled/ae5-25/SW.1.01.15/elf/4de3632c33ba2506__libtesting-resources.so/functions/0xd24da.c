// 功能：循环构造：用 move_iterator<TestProperty*> 逐个 _Construct 移动构造未初始化 TestProperty，返回尾指针。
// 名称：__uninit_copy<std::move_iterator<testing::TestProperty*>,testing::TestProperty*>
// 地址：0xd24da
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::TestProperty*
   std::__uninitialized_copy<false>::__uninit_copy<std::move_iterator<testing::TestProperty*>,
   testing::TestProperty*>(std::move_iterator<testing::TestProperty*>,
   std::move_iterator<testing::TestProperty*>, testing::TestProperty*) */

TestProperty *
std::__uninitialized_copy<false>::
__uninit_copy<std::move_iterator<testing::TestProperty*>,testing::TestProperty*>
          (undefined4 param_1,undefined4 param_2,TestProperty *param_3)

{
  bool bVar1;
  TestProperty *pTVar2;
  TestProperty *pTVar3;
  undefined4 local_20;
  undefined4 local_1c [2];
  TestProperty *local_14;

  local_20 = param_2;
  local_1c[0] = param_1;
  local_14 = param_3;
  while (bVar1 = std::operator!=((move_iterator *)local_1c,(move_iterator *)&local_20), bVar1) {
    pTVar2 = __addressof<testing::TestProperty>(local_14);
    pTVar3 = (TestProperty *)
             move_iterator<testing::TestProperty*>::operator*
                       ((move_iterator<testing::TestProperty*> *)local_1c);
    _Construct<testing::TestProperty,testing::TestProperty>(pTVar2,pTVar3);
    move_iterator<testing::TestProperty*>::operator++
              ((move_iterator<testing::TestProperty*> *)local_1c);
    local_14 = local_14 + 0x30;
  }
  return local_14;
}
