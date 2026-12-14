// 功能：实现 CsrBtCmWriteInquiryScanTypeReqHandler：设置、写入或发送数据；调用 block、__stack_chk_fail、CsrPmemAlloc、CsrSchedMessagePut，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtCmWriteInquiryScanTypeReqHandler
// 地址：0x1a58e4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00289e66) */
/* WARNING: Removing unreachable block (ram,0x00289e70) */

void CsrBtCmWriteInquiryScanTypeReqHandler(int *param_1)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined2 *puVar5;
  int iVar6;

  iVar2 = __stack_chk_guard;
  iVar6 = *param_1;
  *(undefined2 *)(param_1 + 4) = *(undefined2 *)(iVar6 + 2);
  iVar3 = __stack_chk_guard;
  *(undefined1 *)(param_1 + 0x38) = *(undefined1 *)(iVar6 + 4);
  iVar4 = __stack_chk_guard;
  if (iVar2 != iVar3) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  uVar1 = *(undefined1 *)(iVar6 + 4);
  puVar5 = (undefined2 *)CsrPmemAlloc(6);
  *(undefined1 *)(puVar5 + 1) = 0;
  *(undefined1 *)((int)puVar5 + 3) = 0;
  *(undefined1 *)(puVar5 + 2) = 0;
  *(undefined1 *)((int)puVar5 + 5) = 0;
  *(undefined1 *)(puVar5 + 2) = uVar1;
  *puVar5 = 0xc43;
  if (iVar4 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrSchedMessagePut(DM_IFACEQUEUE,4,puVar5);
  return;
}
