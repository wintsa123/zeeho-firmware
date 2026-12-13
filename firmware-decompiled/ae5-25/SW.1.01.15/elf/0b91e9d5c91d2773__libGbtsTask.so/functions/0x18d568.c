// 功能：功能未能确认；可见对 CsrBtSdUtilDLTrim、CsrBtSdSendSdMemoryConfigCfm 的调用。
// 名称：CsrBtSdMemoryConfigReqIdleState
// 地址：0x18d568
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtSdMemoryConfigReqIdleState(int *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;

  iVar1 = __stack_chk_guard;
  iVar5 = *param_1;
  if (*(uint *)(iVar5 + 8) == 0 || *(uint *)(iVar5 + 0xc) <= *(uint *)(iVar5 + 8)) {
    CsrBtSdUtilDLTrim(param_1,__stack_chk_guard,*(uint *)(iVar5 + 0xc));
    uVar3 = 0;
    iVar2 = *(int *)(iVar5 + 8);
    iVar4 = *(int *)(iVar5 + 0xc);
    param_1[0x11] = *(int *)(iVar5 + 4);
    param_1[0xb] = iVar2;
    param_1[0xd] = iVar4;
  }
  else {
    uVar3 = 2;
  }
  CsrBtSdSendSdMemoryConfigCfm(param_1,*(undefined2 *)(iVar5 + 2),uVar3,0xf);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrBtSdUtilGo2Idle(param_1);
  return;
}
