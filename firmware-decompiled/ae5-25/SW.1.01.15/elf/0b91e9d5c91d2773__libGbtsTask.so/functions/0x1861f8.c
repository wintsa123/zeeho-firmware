// 功能：实现 CsrBtScSspKeypressNotificationReqBondingS：处理相关业务逻辑；调用 CsrPmemAlloc、__stack_chk_fail、CsrBtCmPutMessageDownstream，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtScSspKeypressNotificationReqBondingS
// 地址：0x1861f8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtScSspKeypressNotificationReqBondingS(int param_1)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  undefined2 *puVar4;
  undefined4 uVar5;
  int iVar6;

  iVar2 = __stack_chk_guard;
  if (*(char *)(param_1 + 0x14c) != '\0') {
    return;
  }
  iVar6 = *(int *)(param_1 + 0x20);
  puVar4 = (undefined2 *)CsrPmemAlloc(0x18);
  *puVar4 = 0x21f;
  iVar3 = __stack_chk_guard;
  uVar5 = *(undefined4 *)(param_1 + 0x4c);
  *(undefined4 *)(puVar4 + 2) = *(undefined4 *)(param_1 + 0x48);
  *(undefined4 *)(puVar4 + 4) = uVar5;
  uVar1 = *(undefined1 *)(param_1 + 0x50);
  *(undefined4 *)(puVar4 + 8) = 0;
  *(undefined1 *)(puVar4 + 6) = uVar1;
  *(undefined1 *)(puVar4 + 10) = *(undefined1 *)(iVar6 + 2);
  if (iVar2 != iVar3) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrBtCmPutMessageDownstream(puVar4);
  return;
}
