// 功能：实现 CsrBtCmDmHciReadLocalVersionCompleteHandler：查询、读取或获取所需数据；调用 block、CsrPmemAlloc、__stack_chk_fail、CsrSchedMessagePut、CsrBtCmDmLocalQueueHandler，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtCmDmHciReadLocalVersionCompleteHandler
// 地址：0x1a051c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0028a80a) */
/* WARNING: Removing unreachable block (ram,0x0028a814) */

void CsrBtCmDmHciReadLocalVersionCompleteHandler(int *param_1)

{
  byte bVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  int iVar4;
  int iVar5;
  undefined2 *puVar6;
  int iVar7;
  int iVar8;

  iVar4 = __stack_chk_guard;
  iVar8 = *param_1;
  if (*(char *)(iVar8 + 4) == '\0') {
    *(undefined1 *)(param_1 + 0x17) = *(undefined1 *)(iVar8 + 8);
    *(undefined1 *)((int)param_1 + 0x5d) = *(undefined1 *)(iVar8 + 5);
    uVar2 = *(undefined2 *)(iVar8 + 6);
    uVar3 = *(undefined2 *)(iVar8 + 10);
    *(undefined2 *)((int)param_1 + 0x62) = *(undefined2 *)(iVar8 + 0xc);
    iVar7 = param_1[2];
    *(undefined2 *)((int)param_1 + 0x5e) = uVar2;
    *(undefined2 *)(param_1 + 0x18) = uVar3;
  }
  else {
    *(undefined2 *)((int)param_1 + 0x5e) = 0xffff;
    *(undefined2 *)((int)param_1 + 0x62) = 0xffff;
    *(undefined2 *)(param_1 + 0x18) = 0xffff;
    iVar7 = param_1[2];
    *(undefined1 *)(param_1 + 0x17) = 2;
  }
  iVar5 = __stack_chk_guard;
  if (iVar7 == 0xe) {
    if (iVar4 == __stack_chk_guard) {
      puVar6 = (undefined2 *)CsrPmemAlloc(4);
      *(undefined1 *)(puVar6 + 1) = 0;
      *(undefined1 *)((int)puVar6 + 3) = 0;
      *puVar6 = 0x1003;
      if (iVar5 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
      CsrSchedMessagePut(DM_IFACEQUEUE,4,puVar6);
      return;
    }
  }
  else if (iVar4 == __stack_chk_guard) {
    bVar1 = *(byte *)(iVar8 + 4);
    iVar8 = param_1[4];
    puVar6 = (undefined2 *)CsrPmemAlloc(0xe);
    puVar6[5] = (ushort)bVar1;
    *puVar6 = 0x8509;
    puVar6[6] = 0;
    *(char *)(puVar6 + 1) = (char)param_1[0x17];
    *(undefined1 *)((int)puVar6 + 3) = *(undefined1 *)((int)param_1 + 0x5d);
    uVar2 = *(undefined2 *)((int)param_1 + 0x5e);
    iVar4 = param_1[0x18];
    puVar6[4] = *(undefined2 *)((int)param_1 + 0x62);
    puVar6[2] = uVar2;
    puVar6[3] = (short)iVar4;
    CsrSchedMessagePut((short)iVar8,0x104,puVar6);
    if (iVar5 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
    CsrBtCmDmLocalQueueHandler();
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
