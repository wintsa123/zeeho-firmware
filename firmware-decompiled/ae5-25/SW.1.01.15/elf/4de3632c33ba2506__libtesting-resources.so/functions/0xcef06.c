// 功能：功能未能确认。
// 名称：__destroy<testing::TestProperty*>
// 地址：0xcef06
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* void std::_Destroy_aux<false>::__destroy<testing::TestProperty*>(testing::TestProperty*,
   testing::TestProperty*) */

void std::_Destroy_aux<false>::__destroy<testing::TestProperty*>
               (TestProperty *param_1,TestProperty *param_2)

{
  TestProperty *pTVar1;
  TestProperty *local_c;

  for (local_c = param_1; local_c != param_2; local_c = local_c + 0x30) {
    pTVar1 = __addressof<testing::TestProperty>(local_c);
    _Destroy<testing::TestProperty>(pTVar1);
  }
  return;
}
