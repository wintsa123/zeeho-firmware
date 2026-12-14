// 功能：实现 CsrBtHidhConnectAcceptReqHandler：初始化、分配或创建对象并建立所需关联；调用 getNewSubInst、getSlotHandle、memset、CsrPmemFree、CsrBtHidhCsrBtCml2caConnectAcceptReqSend，操作全局量 LAB_0014856c，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtHidhConnectAcceptReqHandler
// 地址：0x1483e4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtHidhConnectAcceptReqHandler(int param_1)

{
  int iVar1;
  undefined2 uVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  undefined4 uVar10;

  iVar8 = *(int *)(param_1 + 0x24);
  *(undefined1 *)(param_1 + 0x13) = 0;
  iVar1 = __stack_chk_guard;
  uVar3 = getNewSubInst();
  iVar4 = getSlotHandle(param_1,*(undefined1 *)(iVar8 + 4));
  if (iVar4 == 0xffff || uVar3 == 0xff) {
    uVar5 = 0xb;
    uVar2 = *(undefined2 *)(iVar8 + 2);
  }
  else {
    iVar4 = uVar3 * 0x78 + 0x28 + param_1;
    if (*(int *)(iVar8 + 0x24) != 0) {
      iVar9 = param_1 + uVar3 * 0x78;
      *(undefined1 *)(iVar9 + 0x98) = 0;
      uVar5 = *(undefined4 *)(iVar8 + 0xc);
      *(undefined4 *)(iVar9 + 0x30) = *(undefined4 *)(iVar8 + 8);
      *(undefined4 *)(iVar9 + 0x34) = uVar5;
      *(undefined2 *)(iVar9 + 0x38) = *(undefined2 *)(iVar8 + 0x10);
      *(undefined4 *)(iVar9 + 0x44) = *(undefined4 *)(iVar8 + 0x1c);
      *(undefined4 *)(iVar9 + 100) = *(undefined4 *)(iVar8 + 0x14);
      uVar2 = getSlotHandle(param_1,*(undefined1 *)(iVar8 + 4));
      *(undefined2 *)(iVar9 + 0x2c) = uVar2;
      *(undefined2 *)(param_1 + 4) = *(undefined2 *)(iVar8 + 2);
      if (*(char *)(iVar8 + 0x28) == '\x01') {
        puVar6 = *(undefined4 **)(iVar8 + 0x24);
        uVar10 = puVar6[1];
        uVar5 = puVar6[2];
        iVar9 = (uVar3 + 1) * 0x78 + param_1;
        uVar7 = puVar6[3];
        *(undefined4 *)(iVar9 + 4) = *puVar6;
        *(undefined4 *)(iVar9 + 8) = uVar10;
        *(undefined4 *)(iVar9 + 0xc) = uVar5;
        *(undefined4 *)(iVar9 + 0x10) = uVar7;
      }
      else {
        memset((void *)((uVar3 + 1) * 0x78 + param_1 + 4),0,0x10);
      }
      CsrPmemFree(*(undefined4 *)(iVar8 + 0x24));
      iVar9 = uVar3 * 0x78 + param_1;
      *(undefined4 *)(iVar9 + 0x8c) = *(undefined4 *)(iVar8 + 0x2c);
      *(undefined2 *)(iVar9 + 0x90) = *(undefined2 *)(iVar8 + 0x30);
      *(undefined4 *)(iVar9 + 0x94) = *(undefined4 *)(iVar8 + 0x34);
      CsrBtHidhCsrBtCml2caConnectAcceptReqSend(param_1,uVar3 & 0xffff,0x11);
      CsrBtHidhCsrBtCml2caConnectAcceptReqSend(param_1,uVar3 & 0xffff,0x13);
      CsrBtHidhConnectAcceptCfmSend
                (*(undefined2 *)(param_1 + 4),0,0x1a,*(undefined4 *)(iVar4 + 8),
                 *(undefined4 *)(iVar4 + 0xc),uVar3,0);
      *(char *)(param_1 + 0x12) = (char)uVar3;
      iVar4 = __stack_chk_guard;
      *(undefined4 *)(iVar9 + 0x28) = 0x11;
      if (iVar1 == iVar4) {
        return;
      }
      goto LAB_0014856c;
    }
    uVar2 = *(undefined2 *)(iVar8 + 2);
    uVar5 = 7;
  }
  CsrBtHidhConnectAcceptCfmSend
            (uVar2,uVar5,0x1a,*(undefined4 *)(iVar8 + 8),*(undefined4 *)(iVar8 + 0xc),uVar3,0);
  CsrPmemFree(*(undefined4 *)(iVar8 + 0x1c));
  CsrPmemFree(*(undefined4 *)(iVar8 + 0x14));
  CsrPmemFree(*(undefined4 *)(iVar8 + 0x2c));
  CsrPmemFree(*(undefined4 *)(iVar8 + 0x34));
  if (iVar1 == __stack_chk_guard) {
    CsrPmemFree(*(undefined4 *)(iVar8 + 0x24));
    return;
  }
LAB_0014856c:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
