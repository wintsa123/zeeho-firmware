// 功能：实现 CsrBtSdSearchConfigReqIdleState：查询、读取或获取所需数据；调用 CsrBtSdUtilSearchInstGetFromHandle、CsrBtSdSendSdSearchConfigCfm、__stack_chk_fail、CsrBtSdUtilGo2Idle，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtSdSearchConfigReqIdleState
// 地址：0x18d634
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtSdSearchConfigReqIdleState(int *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;

  iVar1 = __stack_chk_guard;
  iVar6 = *param_1;
  iVar2 = CsrBtSdUtilSearchInstGetFromHandle(param_1,*(undefined2 *)(iVar6 + 2));
  if (iVar2 == 0) {
    uVar4 = 2;
  }
  else {
    uVar3 = *(undefined4 *)(iVar6 + 8);
    uVar4 = 0;
    if (-1 < *(int *)(iVar6 + 4) << 0x1f) {
      *(int *)(iVar2 + 0x18) = *(int *)(iVar6 + 4);
    }
    uVar5 = *(undefined4 *)(iVar6 + 0xc);
    *(undefined4 *)(iVar2 + 0x20) = uVar3;
    *(undefined4 *)(iVar2 + 0x1c) = uVar5;
  }
  CsrBtSdSendSdSearchConfigCfm(iVar2,*(undefined2 *)(iVar6 + 2),uVar4,0xf);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrBtSdUtilGo2Idle(param_1);
  return;
}
