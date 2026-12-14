// 功能：实现 CsrBtScDmSmKeypressNotificationIndBondingS：处理相关业务逻辑；调用 CsrPmemAlloc、__stack_chk_fail、CsrSchedMessagePut，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtScDmSmKeypressNotificationIndBondingS
// 地址：0x1862ac
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtScDmSmKeypressNotificationIndBondingS(int param_1)

{
  int iVar1;
  int iVar2;
  undefined2 *puVar3;
  undefined4 uVar4;
  int iVar5;

  iVar1 = __stack_chk_guard;
  iVar5 = *(int *)(param_1 + 0x20);
  puVar3 = (undefined2 *)CsrPmemAlloc(0x10);
  *puVar3 = 0x8011;
  iVar2 = __stack_chk_guard;
  *(undefined1 *)((int)puVar3 + 0xd) = *(undefined1 *)(iVar5 + 0x14);
  uVar4 = *(undefined4 *)(iVar5 + 0xc);
  *(undefined4 *)(puVar3 + 2) = *(undefined4 *)(iVar5 + 8);
  *(undefined4 *)(puVar3 + 4) = uVar4;
  *(undefined1 *)(puVar3 + 6) = *(undefined1 *)(iVar5 + 4);
  if (iVar1 != iVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrSchedMessagePut(*(undefined2 *)(param_1 + 2),0x102);
  return;
}
