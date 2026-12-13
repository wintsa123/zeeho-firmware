// 功能：功能未能确认。
// 名称：__destroy<testing::TestPartResult*>
// 地址：0xcd474
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* void std::_Destroy_aux<false>::__destroy<testing::TestPartResult*>(testing::TestPartResult*,
   testing::TestPartResult*) */

void std::_Destroy_aux<false>::__destroy<testing::TestPartResult*>
               (TestPartResult *param_1,TestPartResult *param_2)

{
  TestPartResult *pTVar1;
  TestPartResult *local_c;

  for (local_c = param_1; local_c != param_2; local_c = local_c + 0x50) {
    pTVar1 = __addressof<testing::TestPartResult>(local_c);
    _Destroy<testing::TestPartResult>(pTVar1);
  }
  return;
}
