// 功能：实现 CsrBtHfSendHfStatusInd：设置、写入或发送数据；调用 CsrPmemAlloc、__stack_chk_fail、CsrSchedMessagePut，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtHfSendHfStatusInd
// 地址：0x17c688
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtHfSendHfStatusInd
               (undefined2 *param_1,undefined1 param_2,undefined1 param_3,undefined2 param_4,
               undefined2 param_5)

{
  int iVar1;
  int iVar2;
  undefined2 *puVar3;
  undefined4 uVar4;
  int iVar5;

  iVar1 = __stack_chk_guard;
  if (-1 < *(int *)(param_1 + 0x1e) << 0x1f) {
    return;
  }
  iVar5 = *(int *)(param_1 + 0x10) + *(int *)(param_1 + 0x14) * 0xe8;
  puVar3 = (undefined2 *)CsrPmemAlloc(0x10);
  *(undefined1 *)(puVar3 + 4) = param_2;
  *(undefined1 *)((int)puVar3 + 9) = param_3;
  *puVar3 = 0x8004;
  *(undefined1 *)(puVar3 + 5) = *(undefined1 *)(iVar5 + 0xbe);
  if (*(char *)(iVar5 + 0xc5) == '\0') {
    *(undefined1 *)((int)puVar3 + 0xb) = 1;
  }
  else {
    *(undefined1 *)((int)puVar3 + 0xb) = 0;
  }
  iVar2 = __stack_chk_guard;
  uVar4 = *(undefined4 *)(iVar5 + 8);
  puVar3[6] = param_4;
  puVar3[7] = param_5;
  *(undefined4 *)(puVar3 + 2) = uVar4;
  if (iVar1 != iVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(puVar3);
  }
  CsrSchedMessagePut(*param_1,0x10e,puVar3);
  return;
}
