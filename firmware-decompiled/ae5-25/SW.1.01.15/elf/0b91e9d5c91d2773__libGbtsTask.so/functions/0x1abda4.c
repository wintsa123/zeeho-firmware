// 功能：实现 CsrBtCmL2caGetChannelInfoReqHandler：查询、读取或获取所需数据；调用 CsrCmnListSearch、CsrPmemAlloc、__stack_chk_fail、CsrSchedMessagePut，操作全局量 LAB_001abe2c，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtCmL2caGetChannelInfoReqHandler
// 地址：0x1abda4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmL2caGetChannelInfoReqHandler(int *param_1)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined2 *puVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  bool bVar9;

  iVar2 = __stack_chk_guard;
  iVar7 = *param_1;
  iVar4 = CsrCmnListSearch(param_1 + 0x17e,CsrBtCmL2caFindL2caConnElementFromBtConnId,iVar7 + 4);
  if (iVar4 == 0) {
    puVar5 = (undefined2 *)CsrPmemAlloc(0x10);
    iVar4 = __stack_chk_guard;
    uVar8 = *(undefined4 *)(iVar7 + 4);
    *puVar5 = 0x820c;
    bVar9 = iVar2 == iVar4;
    puVar5[6] = 4;
    *(undefined4 *)(puVar5 + 2) = uVar8;
    if (bVar9) {
      iVar4 = 0x104;
    }
    puVar5[7] = 0xc;
    puVar5[4] = 0xffff;
    puVar5[5] = 0xffff;
    iVar6 = iVar2;
    if (!bVar9) goto LAB_001abe2c;
    uVar1 = *(undefined2 *)(iVar7 + 8);
  }
  else {
    puVar5 = (undefined2 *)CsrPmemAlloc(4);
    iVar3 = __stack_chk_guard;
    uVar8 = *(undefined4 *)(iVar7 + 4);
    *puVar5 = 0x517;
    puVar5[1] = (short)uVar8;
    iVar6 = 0x517;
    iVar4 = iVar2;
    if (iVar2 != iVar3) {
LAB_001abe2c:
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail(iVar6,iVar4);
    }
    iVar4 = 5;
    uVar1 = L2CAP_IFACEQUEUE;
  }
  CsrSchedMessagePut(uVar1,iVar4);
  return;
}
