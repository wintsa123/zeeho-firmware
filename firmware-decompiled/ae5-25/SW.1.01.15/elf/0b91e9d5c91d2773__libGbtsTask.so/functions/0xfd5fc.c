// 功能：启动 MapcConnecting。
// 名称：startMapcConnecting
// 地址：0xfd5fc
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void startMapcConnecting(undefined2 *param_1,undefined2 *param_2)

{
  undefined2 uVar1;
  int iVar2;
  undefined2 *puVar3;
  int iVar4;
  undefined4 uVar5;

  iVar2 = __stack_chk_guard;
  if ((*(int *)(param_2 + 6) == 0) && ((*(uint *)(param_2 + 8) & 0xffff00ff) == 0)) {
    iVar4 = ap_is_log_enable();
    if ((iVar4 == 0) || (iVar4 = get_log_level(), iVar4 < 1)) {
      if (iVar2 == __stack_chk_guard) {
        return;
      }
    }
    else if (iVar2 == __stack_chk_guard) {
      __android_log_print(6,&DAT_002fd634,"No device selected for connection\n");
      return;
    }
  }
  else {
    uVar5 = *(undefined4 *)(param_2 + 2);
    *(undefined4 *)(param_2 + 2) = 1;
    *(undefined4 *)(param_2 + 4) = uVar5;
    puVar3 = (undefined2 *)CsrPmemAlloc(0x14);
    uVar1 = *param_1;
    *puVar3 = 1;
    puVar3[2] = 0x4000;
    puVar3[1] = uVar1;
    iVar4 = __stack_chk_guard;
    uVar5 = *(undefined4 *)(param_2 + 8);
    *(undefined4 *)(puVar3 + 4) = *(undefined4 *)(param_2 + 6);
    *(undefined4 *)(puVar3 + 6) = uVar5;
    puVar3[8] = 0;
    if (iVar2 == iVar4) {
      CsrSchedMessagePut(*param_2,300);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
