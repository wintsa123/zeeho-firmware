// 功能：实现 CsrBtHidhConnectReqHandler：初始化、分配或创建对象并建立所需关联；调用 getNewSubInst、getSlotHandle、CsrPmemFree、CsrBtHidhConnectCfmSend、memset，操作全局量 LAB_0014818a、LAB_001481bc，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtHidhConnectReqHandler
// 地址：0x14807c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtHidhConnectReqHandler(int param_1)

{
  int iVar1;
  undefined2 uVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  undefined4 *puVar8;
  int iVar9;
  int iVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  bool bVar13;

  iVar10 = *(int *)(param_1 + 0x24);
  *(undefined1 *)(param_1 + 0x13) = 0;
  iVar1 = __stack_chk_guard;
  uVar3 = getNewSubInst();
  iVar4 = getSlotHandle(param_1,*(undefined1 *)(iVar10 + 4));
  if (iVar4 == 0xffff || uVar3 == 0xff) {
    CsrPmemFree(*(undefined4 *)(iVar10 + 0x14));
    CsrPmemFree(*(undefined4 *)(iVar10 + 0x1c));
    CsrPmemFree(*(undefined4 *)(iVar10 + 0x2c));
    CsrPmemFree(*(undefined4 *)(iVar10 + 0x34));
    CsrPmemFree(*(undefined4 *)(iVar10 + 0x24));
    CsrBtHidhConnectCfmSend
              (*(undefined2 *)(iVar10 + 2),0xb,0x1a,*(undefined4 *)(iVar10 + 8),
               *(undefined4 *)(iVar10 + 0xc),0xff,0,0);
    goto LAB_0014818a;
  }
  iVar4 = uVar3 * 0x78 + param_1;
  *(undefined1 *)(iVar4 + 0x98) = 0;
  uVar5 = *(undefined4 *)(iVar10 + 0xc);
  *(undefined4 *)(iVar4 + 0x30) = *(undefined4 *)(iVar10 + 8);
  *(undefined4 *)(iVar4 + 0x34) = uVar5;
  *(undefined2 *)(iVar4 + 0x38) = *(undefined2 *)(iVar10 + 0x10);
  if ((*(int *)(iVar10 + 0x14) != 0) && (*(char *)(iVar10 + 0x18) == '\x01')) {
    *(int *)(iVar4 + 0x44) = *(int *)(iVar10 + 0x14);
  }
  if (*(int *)(iVar10 + 0x1c) != 0) {
    uVar6 = (uint)*(byte *)(iVar10 + 0x20);
    bVar13 = uVar6 == 1;
    if (bVar13) {
      uVar6 = uVar3 * 0x78 + param_1;
    }
    if (bVar13) {
      *(int *)(uVar6 + 100) = *(int *)(iVar10 + 0x1c);
    }
  }
  uVar2 = getSlotHandle(param_1,*(undefined1 *)(iVar10 + 4));
  iVar4 = uVar3 + 1;
  *(undefined2 *)(uVar3 * 0x78 + param_1 + 0x2c) = uVar2;
  puVar8 = *(undefined4 **)(iVar10 + 0x24);
  *(undefined2 *)(param_1 + 4) = *(undefined2 *)(iVar10 + 2);
  if ((puVar8 == (undefined4 *)0x0) || (*(char *)(iVar10 + 0x28) != '\x01')) {
    memset((void *)(iVar4 * 0x78 + param_1 + 4),0,0x10);
  }
  else {
    uVar5 = puVar8[2];
    uVar11 = puVar8[3];
    uVar12 = *puVar8;
    iVar7 = param_1 + iVar4 * 0x78;
    *(undefined4 *)(iVar7 + 8) = puVar8[1];
    *(undefined4 *)(iVar7 + 4) = uVar12;
    *(undefined4 *)(iVar7 + 0xc) = uVar5;
    *(undefined4 *)(iVar7 + 0x10) = uVar11;
  }
  CsrPmemFree(*(undefined4 *)(iVar10 + 0x24));
  iVar9 = uVar3 * 0x78 + param_1;
  *(undefined4 *)(iVar9 + 0x8c) = *(undefined4 *)(iVar10 + 0x2c);
  *(undefined2 *)(iVar9 + 0x90) = *(undefined2 *)(iVar10 + 0x30);
  iVar7 = *(int *)(iVar10 + 0x34);
  *(int *)(iVar9 + 0x94) = iVar7;
  if (((*(char *)(iVar10 + 0x28) == '\x01') && (*(int *)(iVar9 + 0x8c) != 0)) &&
     (*(short *)(iVar9 + 0x90) != 0 && iVar7 != 0)) {
    *(undefined1 *)(iVar4 * 0x78 + param_1 + 4) = 0;
LAB_001481bc:
    puVar8 = (undefined4 *)CsrPmemAlloc(8);
    *puVar8 = 0x1124;
    puVar8[1] = 0x1200;
    *(undefined4 *)(param_1 + 8) = 0;
    iVar10 = param_1 + uVar3 * 0x78;
    *(undefined4 *)(param_1 + 0xc) = 0;
    iVar7 = uVar3 * 0x78 + param_1;
    CsrBtCmSdcSearchReqSendFunc
              (CSR_BT_HIDH_IFACEQUEUE,*(undefined4 *)(iVar10 + 0x30),*(undefined4 *)(iVar10 + 0x34),
               puVar8,2,0);
    *(undefined1 *)(iVar4 * 0x78 + param_1 + 5) = 0;
    *(undefined2 *)(iVar7 + 0x8a) = 8000;
    *(undefined4 *)(iVar7 + 0x28) = 0x12;
  }
  else {
    if (*(char *)(iVar4 * 0x78 + param_1 + 4) == '\0') goto LAB_001481bc;
    CsrBtHidhCsrBtCml2caConnectReqSend(param_1,uVar3 & 0xffff,0x11);
    *(undefined4 *)(uVar3 * 0x78 + param_1 + 0x28) = 0x13;
  }
  *(char *)(param_1 + 0x12) = (char)uVar3;
LAB_0014818a:
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
