// 功能：将 GATT 注销请求和对应回调交给 CsrBtGattNewReqHandler，随后清空上下文偏移 0xc 的请求指针。
// 名称：CsrBtGattUnregisterReqHandler
// 地址：0x2dd868
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void CsrBtGattUnregisterReqHandler(int param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;

  piVar3 = *(int **)(_DAT_002dd8a4 + 0x2dd87a + _DAT_002dd8a8);
  iVar2 = *piVar3;
  CsrBtGattNewReqHandler
            (param_1,*(int *)(param_1 + 0xc),0x10000,*(undefined4 *)(*(int *)(param_1 + 0xc) + 4),
             _DAT_002dd8ac + 0x2dd884,0,0);
  iVar1 = *piVar3;
  *(undefined4 *)(param_1 + 0xc) = 0;
  if (iVar2 != iVar1) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
