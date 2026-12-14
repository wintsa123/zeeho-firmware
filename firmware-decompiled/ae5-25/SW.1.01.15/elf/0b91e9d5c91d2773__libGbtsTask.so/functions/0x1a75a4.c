// 功能：实现 CsrBtCmDmHciWritePageScanTypeCompleteHandler：设置、写入或发送数据；调用 block、CsrPmemAlloc、__stack_chk_fail、CsrSchedMessagePut、CsrBtCmDmLocalQueueHandler，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtCmDmHciWritePageScanTypeCompleteHandler
// 地址：0x1a75a4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x002884a0) */
/* WARNING: Removing unreachable block (ram,0x002884aa) */
/* WARNING: Removing unreachable block (ram,0x0028a4de) */
/* WARNING: Removing unreachable block (ram,0x0028a4e8) */

void CsrBtCmDmHciWritePageScanTypeCompleteHandler(int *param_1)

{
  byte bVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 *puVar4;
  undefined4 uVar5;
  int iVar6;

  iVar2 = __stack_chk_guard;
  iVar6 = *param_1;
  if (param_1[2] == 0xe) {
    if (*(char *)(iVar6 + 4) == '\0') {
      iVar6 = param_1[0x17];
      puVar4 = (undefined2 *)CsrPmemAlloc(4);
      *(char *)(puVar4 + 1) = (char)iVar6;
      iVar6 = __stack_chk_guard;
      *puVar4 = 0x8736;
      if (iVar2 != iVar6) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
      uVar5 = 0x104;
      uVar3 = *(undefined2 *)((int)param_1 + 0x5ba);
    }
    else if ((char)param_1[0x19] == '\0') {
      *(undefined1 *)(param_1 + 0x19) = 1;
      iVar2 = __stack_chk_guard;
      puVar4 = (undefined2 *)CsrPmemAlloc(6);
      *(undefined1 *)(puVar4 + 1) = 0;
      *(undefined1 *)((int)puVar4 + 3) = 0;
      *(undefined1 *)(puVar4 + 2) = 0;
      *(undefined1 *)((int)puVar4 + 5) = 0;
      *(undefined1 *)(puVar4 + 2) = 0;
      *puVar4 = 0xc47;
      if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
      uVar5 = 4;
      uVar3 = DM_IFACEQUEUE;
    }
    else {
      uVar3 = *(undefined2 *)((int)param_1 + 0xde);
      iVar6 = param_1[0x37];
      puVar4 = (undefined2 *)CsrPmemAlloc(8);
      *(undefined1 *)(puVar4 + 1) = 0;
      *(undefined1 *)((int)puVar4 + 3) = 0;
      *(undefined1 *)(puVar4 + 2) = 0;
      *(undefined1 *)((int)puVar4 + 5) = 0;
      *(undefined1 *)(puVar4 + 3) = 0;
      *(undefined1 *)((int)puVar4 + 7) = 0;
      puVar4[2] = (short)iVar6;
      puVar4[3] = uVar3;
      *puVar4 = 0xc1e;
      if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
      uVar5 = 4;
      uVar3 = DM_IFACEQUEUE;
    }
    CsrSchedMessagePut(uVar3,uVar5,puVar4);
    return;
  }
  puVar4 = (undefined2 *)CsrPmemAlloc(6);
  *puVar4 = 0x8714;
  bVar1 = *(byte *)(iVar6 + 4);
  if (bVar1 == 0) {
    puVar4[1] = 0;
    puVar4[2] = 0xc;
  }
  else {
    puVar4[1] = (ushort)bVar1;
    puVar4[2] = 0;
  }
  CsrSchedMessagePut((short)param_1[4],0x104,puVar4);
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrBtCmDmLocalQueueHandler();
  return;
}
