// 功能：实现 CsrBtCmWriteCodReqHandler：设置、写入或发送数据；调用 block、CsrBtCmReturnClassOfdevice、CsrPmemAlloc、CsrSchedMessagePut、CsrBtCmDmLocalQueueHandler，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtCmWriteCodReqHandler
// 地址：0x19a1c8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0028a726) */
/* WARNING: Removing unreachable block (ram,0x0028a730) */

void CsrBtCmWriteCodReqHandler(int *param_1)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  undefined2 *puVar4;
  int iVar5;
  uint uVar6;
  int iVar7;

  iVar7 = *param_1;
  uVar1 = *(undefined2 *)(iVar7 + 2);
  param_1[0x14] = 1;
  iVar2 = __stack_chk_guard;
  *(undefined2 *)(param_1 + 4) = uVar1;
  uVar6 = (uint)*(byte *)(iVar7 + 4);
  if ((int)(uVar6 << 0x1e) < 0) {
    iVar5 = *(int *)(iVar7 + 0xc);
    param_1[0x12] = *(int *)(iVar7 + 0x10);
    param_1[0x11] = iVar5;
    uVar6 = (uint)*(byte *)(iVar7 + 4);
  }
  if ((int)(uVar6 << 0x1f) < 0) {
    param_1[0x10] = *(int *)(iVar7 + 8);
  }
  iVar5 = CsrBtCmReturnClassOfdevice(param_1);
  iVar7 = __stack_chk_guard;
  if (param_1[0x34] == iVar5) {
    iVar7 = param_1[4];
    param_1[0x14] = 0;
    puVar4 = (undefined2 *)CsrPmemAlloc(6);
    *puVar4 = 0x8507;
    puVar4[1] = 0;
    puVar4[2] = 0xc;
    CsrSchedMessagePut((short)iVar7,0x104,puVar4);
    if (iVar2 == __stack_chk_guard) {
      CsrBtCmDmLocalQueueHandler();
      return;
    }
  }
  else {
    param_1[0x13] = iVar5;
    iVar3 = __stack_chk_guard;
    if (iVar2 == iVar7) {
      puVar4 = (undefined2 *)CsrPmemAlloc(8);
      *(undefined1 *)(puVar4 + 1) = 0;
      *(undefined1 *)((int)puVar4 + 3) = 0;
      *(undefined1 *)(puVar4 + 2) = 0;
      *(undefined1 *)((int)puVar4 + 5) = 0;
      *(undefined1 *)(puVar4 + 3) = 0;
      *(undefined1 *)((int)puVar4 + 7) = 0;
      *(int *)(puVar4 + 2) = iVar5;
      *puVar4 = 0xc24;
      if (iVar3 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
      CsrSchedMessagePut(DM_IFACEQUEUE,4,puVar4);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
