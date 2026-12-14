// 功能：实现 CsrBtCmDmHciWriteInquiryScanTypeCompleteHandler：设置、写入或发送数据；调用 block、CsrPmemAlloc、CsrSchedMessagePut、CsrBtCmDmLocalQueueHandler、__stack_chk_fail，操作全局量 LAB_001a59e8，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtCmDmHciWriteInquiryScanTypeCompleteHandler
// 地址：0x1a5924
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x002884a0) */
/* WARNING: Removing unreachable block (ram,0x002884aa) */
/* WARNING: Removing unreachable block (ram,0x00289e66) */
/* WARNING: Removing unreachable block (ram,0x00289e70) */
/* WARNING: Removing unreachable block (ram,0x00288dee) */
/* WARNING: Removing unreachable block (ram,0x00288df8) */

void CsrBtCmDmHciWriteInquiryScanTypeCompleteHandler(int *param_1)

{
  byte bVar1;
  undefined2 uVar2;
  int iVar3;
  undefined1 uVar4;
  undefined2 *puVar5;
  int iVar6;

  iVar3 = __stack_chk_guard;
  iVar6 = *param_1;
  if (param_1[2] != 0xe) {
    puVar5 = (undefined2 *)CsrPmemAlloc(6);
    *puVar5 = 0x8716;
    bVar1 = *(byte *)(iVar6 + 4);
    if (bVar1 == 0) {
      puVar5[1] = 0;
      puVar5[2] = 0xc;
    }
    else {
      puVar5[1] = (ushort)bVar1;
      puVar5[2] = 0;
    }
    CsrSchedMessagePut((short)param_1[4],0x104,puVar5);
    if (iVar3 == __stack_chk_guard) {
      CsrBtCmDmLocalQueueHandler();
      return;
    }
    goto LAB_001a59e8;
  }
  if (*(char *)(iVar6 + 4) == '\0') {
    *(undefined1 *)(param_1 + 0x19) = 0;
    iVar6 = __stack_chk_guard;
    if (*(byte *)(param_1 + 0x17) < 4) {
      if (iVar3 != __stack_chk_guard) goto LAB_001a59e8;
      uVar4 = 1;
    }
    else {
      if (iVar3 != __stack_chk_guard) {
LAB_001a59e8:
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
      uVar4 = 2;
    }
    puVar5 = (undefined2 *)CsrPmemAlloc(6);
    *(undefined1 *)(puVar5 + 1) = 0;
    *(undefined1 *)((int)puVar5 + 3) = 0;
    *(undefined1 *)(puVar5 + 2) = 0;
    *(undefined1 *)((int)puVar5 + 5) = 0;
    *(undefined1 *)(puVar5 + 2) = uVar4;
    *puVar5 = 0xc45;
    if (iVar6 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
  }
  else if ((char)param_1[0x19] == '\0') {
    *(undefined1 *)(param_1 + 0x19) = 1;
    iVar3 = __stack_chk_guard;
    puVar5 = (undefined2 *)CsrPmemAlloc(6);
    *(undefined1 *)(puVar5 + 1) = 0;
    *(undefined1 *)((int)puVar5 + 3) = 0;
    *(undefined1 *)(puVar5 + 2) = 0;
    *(undefined1 *)((int)puVar5 + 5) = 0;
    *(undefined1 *)(puVar5 + 2) = 0;
    *puVar5 = 0xc43;
    if (iVar3 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
  }
  else {
    *(undefined1 *)(param_1 + 0x19) = 0;
    iVar6 = __stack_chk_guard;
    uVar2 = *(undefined2 *)((int)param_1 + 0xde);
    iVar3 = param_1[0x37];
    puVar5 = (undefined2 *)CsrPmemAlloc(8);
    *(undefined1 *)(puVar5 + 1) = 0;
    *(undefined1 *)((int)puVar5 + 3) = 0;
    *(undefined1 *)(puVar5 + 2) = 0;
    *(undefined1 *)((int)puVar5 + 5) = 0;
    *(undefined1 *)(puVar5 + 3) = 0;
    *(undefined1 *)((int)puVar5 + 7) = 0;
    puVar5[2] = (short)iVar3;
    puVar5[3] = uVar2;
    *puVar5 = 0xc1e;
    if (iVar6 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
  }
  CsrSchedMessagePut(DM_IFACEQUEUE,4,puVar5);
  return;
}
