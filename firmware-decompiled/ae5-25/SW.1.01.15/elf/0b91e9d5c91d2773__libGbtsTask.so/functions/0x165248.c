// 功能：实现 CsrBtAvCmSdsUnregisterCfmHandlerCleanup：清理、释放相关资源或注销对象；调用 __stack_chk_fail、CsrBtAvIsCleanUpFinished，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：CsrBtAvCmSdsUnregisterCfmHandlerCleanup
// 地址：0x165248
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtAvCmSdsUnregisterCfmHandlerCleanup(int param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;

  iVar1 = __stack_chk_guard;
  piVar2 = (int *)(param_1 + 0x75c);
  iVar3 = 0;
  do {
    piVar2 = piVar2 + 1;
    if (*(int *)(*(int *)(param_1 + 0x774) + 4) == *piVar2) {
      *(undefined4 *)(param_1 + (iVar3 + 0x1d8) * 4) = 0;
      break;
    }
    iVar3 = iVar3 + 1;
  } while (iVar3 != 4);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrBtAvIsCleanUpFinished();
  return;
}
