// 功能：实现 CsrBtBslSdsRegisterStateCmSdsUnregisterCfmHandler：清理、释放相关资源或注销对象；调用 SdsRoleDeregister、CsrBtCmBnepCancelConnectAcceptReq_struct、CsrBtCmPutMessageDownstream、FUN_001b923c、FUN_001b9348，操作全局量 LAB_001b9b12，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtBslSdsRegisterStateCmSdsUnregisterCfmHandler
// 地址：0x1b9a3c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtBslSdsRegisterStateCmSdsUnregisterCfmHandler(int param_1)

{
  int iVar1;
  int iVar2;
  ushort uVar3;

  iVar1 = __stack_chk_guard;
  iVar2 = *(int *)(param_1 + 0xb8);
  if (*(int *)(iVar2 + 8) == 0xc0000) {
    if (*(short *)(param_1 + 0xe6) == 1) {
      *(undefined4 *)(param_1 + 0xc4) = 0xffffffff;
      *(ushort *)(param_1 + 0xe0) = *(ushort *)(param_1 + 0xe0) & 0xfffe;
    }
    else {
      if (*(short *)(param_1 + 0xe6) == 2) {
        *(undefined4 *)(param_1 + 200) = 0xffffffff;
        uVar3 = *(ushort *)(param_1 + 0xe0) & 0xfffd;
      }
      else {
        uVar3 = *(ushort *)(param_1 + 0xe0) & 0xfffb;
        *(undefined4 *)(param_1 + 0xc0) = 0xffffffff;
      }
      *(ushort *)(param_1 + 0xe0) = uVar3;
    }
    iVar2 = SdsRoleDeregister(param_1);
    if (iVar2 == 0) {
      if (*(short *)(param_1 + 0xe0) == 0) {
        CsrBtCmBnepCancelConnectAcceptReq_struct();
        if (iVar1 == __stack_chk_guard) {
          CsrBtCmPutMessageDownstream();
          return;
        }
      }
      else if (iVar1 == __stack_chk_guard) {
        FUN_001b923c(param_1);
        return;
      }
      goto LAB_001b9b12;
    }
  }
  else {
    if (9 < *(ushort *)(param_1 + 0xde)) {
      FUN_001b9348(param_1 + 0xd8,*(undefined2 *)(iVar2 + 8),*(undefined2 *)(iVar2 + 10));
      if (iVar1 == __stack_chk_guard) {
        Go2Idle(param_1);
        return;
      }
      goto LAB_001b9b12;
    }
    SdsRoleDeregister();
    *(short *)(param_1 + 0xde) = *(short *)(param_1 + 0xde) + 1;
  }
  if (iVar1 == __stack_chk_guard) {
    return;
  }
LAB_001b9b12:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
