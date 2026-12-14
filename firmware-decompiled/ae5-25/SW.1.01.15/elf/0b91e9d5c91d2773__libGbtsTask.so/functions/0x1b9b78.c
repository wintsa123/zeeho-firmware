// 功能：实现 CsrBtBslXStateBslActivateReqHandler：处理相关业务逻辑；调用 CsrBtBdAddrZero、SdsRoleRegister、SdsRoleDeregister、FUN_001b9348、FUN_001b923c，操作全局量 LAB_001b9be6，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtBslXStateBslActivateReqHandler
// 地址：0x1b9b78
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtBslXStateBslActivateReqHandler(int param_1)

{
  undefined2 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;

  iVar5 = *(int *)(param_1 + 0xb8);
  *(undefined2 *)(param_1 + 0xe8) = *(undefined2 *)(iVar5 + 4);
  iVar2 = __stack_chk_guard;
  *(undefined1 *)(param_1 + 0xf5) = *(undefined1 *)(iVar5 + 2);
  uVar1 = *(undefined2 *)(iVar5 + 6);
  *(undefined2 *)(param_1 + 0xde) = 0;
  *(undefined2 *)(param_1 + 0xe2) = uVar1;
  CsrBtBdAddrZero(param_1 + 0xa4);
  iVar5 = SdsRoleRegister(param_1);
  uVar3 = 1;
  if (iVar5 != 1) {
    iVar5 = SdsRoleDeregister(param_1);
    uVar3 = 1;
    if (iVar5 != 1) {
      if ((*(char *)(param_1 + 0xf4) == '\x01') || (*(short *)(param_1 + 0xe8) == 0)) {
        uVar3 = FUN_001b9348(param_1 + 0xd8,0,0x15);
        uVar4 = 0;
        goto LAB_001b9be6;
      }
      uVar3 = FUN_001b923c(param_1);
    }
  }
  uVar4 = 2;
LAB_001b9be6:
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar3,uVar4);
  }
  StateChange(param_1);
  return;
}
