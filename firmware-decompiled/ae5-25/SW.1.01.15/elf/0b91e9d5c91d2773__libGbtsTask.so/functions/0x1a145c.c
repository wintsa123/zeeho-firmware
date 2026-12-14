// 功能：实现 CsrBtCmSmEncryptionReqHandler：处理相关业务逻辑；调用 block、__stack_chk_fail、CsrPmemAlloc、CsrSchedMessagePut，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtCmSmEncryptionReqHandler
// 地址：0x1a145c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00289d74) */
/* WARNING: Removing unreachable block (ram,0x00289d80) */

void CsrBtCmSmEncryptionReqHandler(int *param_1)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  undefined2 *puVar4;
  undefined4 uVar5;
  int iVar6;

  iVar2 = __stack_chk_guard;
  iVar6 = *param_1;
  *(undefined2 *)(param_1 + 4) = *(undefined2 *)(iVar6 + 2);
  iVar3 = __stack_chk_guard;
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  uVar1 = *(undefined1 *)(iVar6 + 4);
  puVar4 = (undefined2 *)CsrPmemAlloc(0x10);
  *puVar4 = 0x38c;
  uVar5 = *(undefined4 *)(iVar6 + 0xc);
  *(undefined4 *)(puVar4 + 2) = *(undefined4 *)(iVar6 + 8);
  *(undefined4 *)(puVar4 + 4) = uVar5;
  *(undefined1 *)(puVar4 + 6) = uVar1;
  if (iVar3 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrSchedMessagePut(DM_IFACEQUEUE,4,puVar4);
  return;
}
