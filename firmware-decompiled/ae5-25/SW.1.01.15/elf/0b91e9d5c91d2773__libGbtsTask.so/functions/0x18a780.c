// 功能：实现 CsrBtScEncryptionKeySizeReqHandler：检查条件或比较数据并返回判断结果；调用 memset、ap_is_log_enable、get_log_level、__android_log_print、tbdaddr_eq_bd_addr，使用字符串 "GocBtScEncryptionKeySizeReqHandler"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：CsrBtScEncryptionKeySizeReqHandler
// 地址：0x18a780
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtScEncryptionKeySizeReqHandler(int param_1)

{
  undefined2 uVar1;
  short sVar2;
  int iVar3;
  undefined2 *puVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined2 uVar7;
  int *piVar8;
  undefined4 *puVar9;
  int iVar10;
  undefined1 auStack_e0 [176];
  short local_30;
  int local_24;

  iVar10 = *(int *)(param_1 + 0x20);
  local_24 = __stack_chk_guard;
  memset(auStack_e0,0,0xbc);
  iVar3 = ap_is_log_enable();
  if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
    __android_log_print(4,&DAT_002fd634,"GocBtScEncryptionKeySizeReqHandler");
  }
  puVar9 = (undefined4 *)(iVar10 + 4);
  iVar3 = tbdaddr_eq_bd_addr(puVar9,*(undefined1 *)(param_1 + 0x50),param_1 + 0x48);
  if (iVar3 == 0) {
    iVar3 = CsrBtScDbRead(iVar10 + 8,auStack_e0);
    if ((iVar3 == 0) || (local_30 == 0)) {
      for (piVar8 = *(int **)(param_1 + 0x1ac); piVar8 != (int *)0x0; piVar8 = (int *)*piVar8) {
        iVar3 = tbdaddr_eq(piVar8 + 1,puVar9);
        if (iVar3 != 0) {
          puVar4 = (undefined2 *)CsrPmemAlloc(0x18);
          *puVar4 = 0x8019;
          uVar5 = *(undefined4 *)(iVar10 + 8);
          uVar6 = *(undefined4 *)(iVar10 + 0xc);
          *(undefined4 *)(puVar4 + 2) = *puVar9;
          *(undefined4 *)(puVar4 + 4) = uVar5;
          *(undefined4 *)(puVar4 + 6) = uVar6;
          uVar1 = *(undefined2 *)(iVar10 + 2);
          puVar4[8] = *(undefined2 *)(piVar8 + 4);
          puVar4[9] = 0;
          puVar4[10] = 0x21;
          CsrSchedMessagePut(uVar1,0x102,puVar4);
          goto LAB_0018a802;
        }
      }
      CsrBtCmReadEncryptionKeySizeReq_struct
                (CSR_BT_SC_IFACEQUEUE,*puVar9,*(undefined4 *)(iVar10 + 8),
                 *(undefined4 *)(iVar10 + 0xc),*(undefined2 *)(iVar10 + 2));
      CsrBtCmPutMessageDownstream();
    }
    else {
      puVar4 = (undefined2 *)CsrPmemAlloc(0x18);
      *puVar4 = 0x8019;
      uVar5 = *(undefined4 *)(iVar10 + 8);
      uVar6 = *(undefined4 *)(iVar10 + 0xc);
      *(undefined4 *)(puVar4 + 2) = *puVar9;
      *(undefined4 *)(puVar4 + 4) = uVar5;
      *(undefined4 *)(puVar4 + 6) = uVar6;
      uVar1 = *(undefined2 *)(iVar10 + 2);
      puVar4[8] = local_30;
      puVar4[9] = 0;
      puVar4[10] = 0x21;
      CsrSchedMessagePut(uVar1,0x102,puVar4);
    }
  }
  else {
    puVar4 = (undefined2 *)CsrPmemAlloc(0x18);
    *puVar4 = 0x8019;
    uVar5 = *(undefined4 *)(iVar10 + 8);
    uVar6 = *(undefined4 *)(iVar10 + 0xc);
    *(undefined4 *)(puVar4 + 2) = *puVar9;
    *(undefined4 *)(puVar4 + 4) = uVar5;
    *(undefined4 *)(puVar4 + 6) = uVar6;
    sVar2 = *(short *)(param_1 + 0x168);
    uVar1 = *(undefined2 *)(iVar10 + 2);
    puVar4[8] = sVar2;
    if (sVar2 == 0) {
      uVar7 = 6;
    }
    else {
      uVar7 = 0;
    }
    puVar4[10] = 0x21;
    puVar4[9] = uVar7;
    CsrSchedMessagePut(uVar1,0x102,puVar4);
  }
LAB_0018a802:
  if (local_24 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(1);
  }
  return;
}
