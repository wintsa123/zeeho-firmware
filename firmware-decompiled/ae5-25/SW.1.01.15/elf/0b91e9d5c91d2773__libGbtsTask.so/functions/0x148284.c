// 功能：实现 CsrBtHidhRegisterUserReqHandler：初始化、分配或创建对象并建立所需关联；调用 __stack_chk_fail、CsrPmemAlloc、CsrSchedMessagePut，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：CsrBtHidhRegisterUserReqHandler
// 地址：0x148284
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtHidhRegisterUserReqHandler(int param_1)

{
  int iVar1;
  short sVar2;
  undefined2 *puVar3;
  byte bVar4;
  uint uVar5;
  undefined2 uVar6;
  short *psVar7;
  int iVar8;

  iVar1 = __stack_chk_guard;
  iVar8 = *(int *)(param_1 + 0x24);
  bVar4 = *(byte *)(iVar8 + 2);
  uVar5 = (uint)bVar4;
  if (uVar5 < 7) {
    sVar2 = *(short *)(iVar8 + 4);
    *(short *)(param_1 + (uVar5 + 0x1b8) * 2) = sVar2;
    bVar4 = *(byte *)(iVar8 + 2);
    uVar6 = 0;
  }
  else if (uVar5 == 0xff) {
    sVar2 = *(short *)(iVar8 + 4);
    psVar7 = (short *)(param_1 + 0x36e);
    do {
      psVar7 = psVar7 + 1;
      *psVar7 = sVar2;
    } while (psVar7 != (short *)(param_1 + 0x37c));
    if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
    bVar4 = *(byte *)(iVar8 + 2);
    uVar6 = 0;
  }
  else {
    sVar2 = *(short *)(iVar8 + 4);
    uVar6 = 7;
  }
  iVar1 = __stack_chk_guard;
  if (sVar2 == -1) {
    return;
  }
  puVar3 = (undefined2 *)CsrPmemAlloc(8);
  iVar8 = __stack_chk_guard;
  *(byte *)(puVar3 + 3) = bVar4;
  puVar3[1] = uVar6;
  puVar3[2] = 0x1a;
  *puVar3 = 0x800a;
  if (iVar1 != iVar8) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(puVar3);
  }
  CsrSchedMessagePut(sVar2,0x11f,puVar3);
  return;
}
