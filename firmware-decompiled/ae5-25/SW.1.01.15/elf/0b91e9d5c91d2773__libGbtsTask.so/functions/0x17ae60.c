// 功能：实现 CsrBtHfActivatedStateHfCancelReqHandler：处理相关业务逻辑；调用 CsrBtHfSetCurrentConnIndexFromBdAddr、CsrBtHfpHandler、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtHfActivatedStateHfCancelReqHandler
// 地址：0x17ae60
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtHfActivatedStateHfCancelReqHandler(int param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;

  iVar2 = __stack_chk_guard;
  iVar3 = CsrBtHfSetCurrentConnIndexFromBdAddr
                    (param_1,*(undefined4 *)(*(int *)(param_1 + 0x10) + 4),
                     *(undefined4 *)(*(int *)(param_1 + 0x10) + 8));
  if ((iVar3 == 0) ||
     (cVar1 = *(char *)(*(int *)(param_1 + 0x20) + *(int *)(param_1 + 0x28) * 0xe8 + 4),
     cVar1 != '\x01' && cVar1 != '\x04')) {
    if (iVar2 == __stack_chk_guard) {
      return;
    }
  }
  else if (iVar2 == __stack_chk_guard) {
    CsrBtHfpHandler(param_1);
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
