// 功能：实现 CsrBtHiddChangeModeNotConnectedHandler：处理相关业务逻辑；调用 CsrBtHiddModeChangeIndSend、FUN_0014bb60、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtHiddChangeModeNotConnectedHandler
// 地址：0x14c67c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtHiddChangeModeNotConnectedHandler(int *param_1)

{
  short sVar1;
  int iVar2;
  int iVar3;

  iVar2 = __stack_chk_guard;
  sVar1 = *(short *)(*param_1 + 2);
  if (*(short *)((int)param_1 + 0x6e) == sVar1) {
    CsrBtHiddModeChangeIndSend(param_1,*(short *)((int)param_1 + 0x6e),0,0x19);
    return;
  }
  *(short *)(param_1 + 0x1c) = sVar1;
  iVar3 = __stack_chk_guard;
  if ((sVar1 == 0) || (sVar1 == 2)) {
    param_1[0x21] = 4;
    *(undefined1 *)((int)param_1 + 0x77) = 0;
    *(undefined1 *)((int)param_1 + 0x7a) = 1;
    if (iVar2 == iVar3) {
      FUN_0014bb60(param_1,0x11);
      return;
    }
  }
  else if (iVar2 == __stack_chk_guard) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
