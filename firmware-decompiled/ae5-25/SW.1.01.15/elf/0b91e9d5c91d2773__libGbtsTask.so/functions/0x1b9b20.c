// 功能：实现 CsrBtBslSdsRegisterStateCmBnepCancelConnectAcceptCfmHandler：初始化、分配或创建对象并建立所需关联；调用 FUN_001b9348、__stack_chk_fail、Go2Idle，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtBslSdsRegisterStateCmBnepCancelConnectAcceptCfmHandler
// 地址：0x1b9b20
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtBslSdsRegisterStateCmBnepCancelConnectAcceptCfmHandler(int param_1)

{
  int iVar1;

  iVar1 = __stack_chk_guard;
  if ((*(short *)(*(int *)(param_1 + 0xb8) + 2) == 0) &&
     (*(short *)(*(int *)(param_1 + 0xb8) + 4) == 0xc)) {
    *(undefined1 *)(param_1 + 0xf4) = 0;
    FUN_001b9348(param_1 + 0xd8,0,0x15);
  }
  else {
    FUN_001b9348(param_1 + 0xd8);
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  Go2Idle(param_1);
  return;
}
