// 功能：实现 CsrBtHfActivatedStateCmSdsUnregisterCfmHandler：清理、释放相关资源或注销对象；调用 CsrBtCmSdsUnRegisterExtReqSend、__stack_chk_fail、FUN_00179008，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtHfActivatedStateCmSdsUnregisterCfmHandler
// 地址：0x17a1fc
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtHfActivatedStateCmSdsUnregisterCfmHandler(int param_1)

{
  int iVar1;
  int iVar2;
  char cVar3;

  cVar3 = *(char *)(param_1 + 0x1c) + '\x01';
  iVar2 = *(int *)(param_1 + 0x10);
  *(char *)(param_1 + 0x1c) = cVar3;
  iVar1 = __stack_chk_guard;
  if (*(int *)(iVar2 + 8) != 0xc0000 && cVar3 != '\x03') {
    CsrBtCmSdsUnRegisterExtReqSend(CSR_BT_HF_IFACEQUEUE,*(undefined4 *)(iVar2 + 4));
    return;
  }
  if (*(int *)(param_1 + 4) == *(int *)(iVar2 + 4)) {
    *(undefined4 *)(param_1 + 4) = 0;
  }
  else if (*(int *)(iVar2 + 4) == *(int *)(param_1 + 8)) {
    *(undefined4 *)(param_1 + 8) = 0;
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(param_1,iVar2,iVar1);
  }
  FUN_00179008();
  return;
}
