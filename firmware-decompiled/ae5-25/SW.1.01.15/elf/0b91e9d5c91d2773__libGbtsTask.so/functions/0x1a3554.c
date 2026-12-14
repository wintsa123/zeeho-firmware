// 功能：实现 CsrBtCmScDmSecModeConfigReq：处理相关业务逻辑；调用 CsrPmemAlloc、__stack_chk_fail、CsrBtCmPutMessageDownstream，根据条件分支处理。
// 名称：CsrBtCmScDmSecModeConfigReq
// 地址：0x1a3554
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmScDmSecModeConfigReq(undefined2 param_1,undefined2 param_2)

{
  int iVar1;
  int iVar2;
  undefined2 *puVar3;

  iVar1 = __stack_chk_guard;
  puVar3 = (undefined2 *)CsrPmemAlloc(6);
  iVar2 = __stack_chk_guard;
  puVar3[2] = param_2;
  puVar3[1] = param_1;
  *puVar3 = 0x39;
  if (iVar1 != iVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrBtCmPutMessageDownstream();
  return;
}
