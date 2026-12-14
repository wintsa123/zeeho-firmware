// 功能：实现 CsrBtCmBnepExtendedDataIndHandler：处理相关业务逻辑；调用 CsrMblkGetLength、CsrMblkDestroy、CsrPmemAlloc、CsrMblkReadHead、CsrSchedMessagePut，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtCmBnepExtendedDataIndHandler
// 地址：0x1968d4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmBnepExtendedDataIndHandler(int *param_1)

{
  undefined2 uVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  int iVar4;
  int iVar5;
  undefined2 *puVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int iVar9;
  undefined4 uVar10;

  iVar4 = __stack_chk_guard;
  iVar9 = *param_1;
  iVar5 = CsrMblkGetLength(*(undefined4 *)(iVar9 + 0x14));
  if (iVar5 == 0) {
    if (iVar4 == __stack_chk_guard) {
      CsrMblkDestroy(*(undefined4 *)(iVar9 + 0x14));
      return;
    }
  }
  else {
    puVar6 = (undefined2 *)CsrPmemAlloc(0x18);
    uVar7 = CsrPmemAlloc(iVar5);
    uVar10 = *(undefined4 *)(iVar9 + 6);
    uVar3 = *(undefined2 *)(iVar9 + 2);
    uVar8 = *(undefined4 *)(iVar9 + 0x10);
    uVar1 = *(undefined2 *)(iVar9 + 10);
    uVar2 = *(undefined2 *)(iVar9 + 4);
    *(undefined4 *)(puVar6 + 6) = *(undefined4 *)(iVar9 + 0xc);
    puVar6[5] = uVar1;
    puVar6[8] = (short)uVar8;
    puVar6[2] = uVar2;
    *(undefined4 *)(puVar6 + 10) = uVar7;
    puVar6[1] = uVar3;
    *(undefined4 *)(puVar6 + 3) = uVar10;
    puVar6[9] = (short)iVar5;
    *puVar6 = 0x8303;
    CsrMblkReadHead(iVar9 + 0x14,uVar7,iVar5);
    if (iVar4 == __stack_chk_guard) {
      CsrSchedMessagePut(*(undefined2 *)((int)param_1 + 0x7ba),0x104,puVar6);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
