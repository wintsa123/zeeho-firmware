// 功能：实现 CsrBtScDmSmInitCfmPendingS：初始化、分配或创建对象并建立所需关联；调用 CsrBtScLeUpdateLocalDbKeys、CsrPmemAlloc、CsrSchedMessagePut、CsrBtScResetInstData、CsrBtScGo2Idle，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtScDmSmInitCfmPendingS
// 地址：0x18a3cc
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtScDmSmInitCfmPendingS(undefined2 *param_1)

{
  undefined2 uVar1;
  int iVar2;
  undefined2 *puVar3;
  int iVar4;
  undefined2 uVar5;

  iVar2 = __stack_chk_guard;
  iVar4 = *(int *)(param_1 + 0x10);
  CsrBtScLeUpdateLocalDbKeys(iVar4);
  if (*(char *)(param_1 + 10) == '\x01') {
    if (*(short *)(iVar4 + 0xe) == 0) {
      *(undefined1 *)((int)param_1 + 0x2f) = *(undefined1 *)(iVar4 + 4);
      *(undefined1 *)(param_1 + 0x17) = *(undefined1 *)(iVar4 + 0xc);
      uVar5 = 0;
    }
    else {
      uVar5 = 4;
    }
    puVar3 = (undefined2 *)CsrPmemAlloc(6);
    uVar1 = *param_1;
    *puVar3 = 0x8003;
    puVar3[1] = uVar5;
    puVar3[2] = 0x21;
    CsrSchedMessagePut(uVar1,0x102,puVar3);
    CsrBtScResetInstData(param_1);
  }
  else if (*(char *)(param_1 + 10) == '\x03') {
    *(undefined1 *)(param_1 + 2) = 1;
    CsrBtScGo2Idle(param_1);
  }
  iVar4 = __stack_chk_guard;
  *(undefined1 *)(param_1 + 10) = 0;
  if (iVar2 != iVar4) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
