// 功能：实现 CsrBtSppDummyStateSppActivateReqHandler：处理相关业务逻辑；调用 CsrPmemFree、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtSppDummyStateSppActivateReqHandler
// 地址：0x180d70
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtSppDummyStateSppActivateReqHandler(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar1 = __stack_chk_guard;
  iVar3 = *(int *)(param_1 + 0x4c);
  if (*(int *)(iVar3 + 0xc) != 0) {
    CsrPmemFree();
  }
  iVar2 = __stack_chk_guard;
  *(undefined4 *)(iVar3 + 0xc) = 0;
  if (iVar1 != iVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
