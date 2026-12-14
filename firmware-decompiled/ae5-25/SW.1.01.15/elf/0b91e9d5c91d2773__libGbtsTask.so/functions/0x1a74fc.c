// 功能：实现 CsrBtCmDmHciWritePageScanActivityCompleteHandler：设置、写入或发送数据；调用 block、CsrPmemAlloc、__stack_chk_fail、CsrSchedMessagePut、CsrBtCmDmLocalQueueHandler，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtCmDmHciWritePageScanActivityCompleteHandler
// 地址：0x1a74fc
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00289e66) */
/* WARNING: Removing unreachable block (ram,0x00289e70) */
/* WARNING: Removing unreachable block (ram,0x0028a564) */
/* WARNING: Removing unreachable block (ram,0x0028a56e) */

void CsrBtCmDmHciWritePageScanActivityCompleteHandler(int *param_1)

{
  byte bVar1;
  int iVar2;
  undefined2 *puVar3;
  int iVar4;

  iVar2 = __stack_chk_guard;
  iVar4 = *param_1;
  if (param_1[2] == 0xe) {
    if ((*(char *)(iVar4 + 4) == '\0') || ((char)param_1[0x19] != '\0')) {
      *(undefined1 *)(param_1 + 0x19) = 0;
      iVar4 = __stack_chk_guard;
      iVar2 = param_1[0x38];
      puVar3 = (undefined2 *)CsrPmemAlloc(6);
      *(undefined1 *)(puVar3 + 1) = 0;
      *(undefined1 *)((int)puVar3 + 3) = 0;
      *(undefined1 *)(puVar3 + 2) = 0;
      *(undefined1 *)((int)puVar3 + 5) = 0;
      *(char *)(puVar3 + 2) = (char)iVar2;
      *puVar3 = 0xc43;
      if (iVar4 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
    }
    else {
      *(undefined1 *)(param_1 + 0x19) = 1;
      iVar2 = __stack_chk_guard;
      puVar3 = (undefined2 *)CsrPmemAlloc(8);
      *(undefined1 *)(puVar3 + 1) = 0;
      *(undefined1 *)((int)puVar3 + 3) = 0;
      *(undefined1 *)(puVar3 + 2) = 0;
      *(undefined1 *)((int)puVar3 + 5) = 0;
      *(undefined1 *)(puVar3 + 3) = 0;
      *(undefined1 *)((int)puVar3 + 7) = 0;
      puVar3[2] = 0x800;
      puVar3[3] = 0x12;
      *puVar3 = 0xc1c;
      if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
    }
    CsrSchedMessagePut(DM_IFACEQUEUE,4,puVar3);
    return;
  }
  puVar3 = (undefined2 *)CsrPmemAlloc(6);
  *puVar3 = 0x8713;
  bVar1 = *(byte *)(iVar4 + 4);
  if (bVar1 == 0) {
    puVar3[1] = 0;
    puVar3[2] = 0xc;
  }
  else {
    puVar3[1] = (ushort)bVar1;
    puVar3[2] = 0;
  }
  CsrSchedMessagePut((short)param_1[4],0x104,puVar3);
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrBtCmDmLocalQueueHandler();
  return;
}
