// 功能：处理 GATT 连接参数更新响应，按查找结果恢复请求队列或向连接管理器提交更新。
// 名称：CsrBtGattParamConnUpdateResHandler
// 地址：0x2df69c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void CsrBtGattParamConnUpdateResHandler(int param_1)

{
  ushort uVar1;
  short sVar2;
  short sVar3;
  undefined2 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  short *psVar9;
  int iVar10;
  int *piVar11;
  undefined4 local_34;
  uint local_30;
  int local_2c;

  iVar10 = param_1 + 0x40;
  iVar7 = _DAT_002df7e0 + 0x2df6b6;
  iVar8 = *(int *)(param_1 + 0xc);
  piVar11 = *(int **)(iVar7 + _DAT_002df7e4);
  local_2c = *piVar11;
  CsrCmnListSearch(iVar10,*(undefined4 *)(iVar7 + _DAT_002df7e8),iVar8 + 8);
  local_34 = *(undefined4 *)(iVar8 + 8);
  local_30 = *(uint *)(iVar8 + 4);
  iVar5 = CsrCmnListSearch(iVar10,*(undefined4 *)(iVar7 + _DAT_002df7ec),&local_34);
  if ((iVar5 != 0) && (*(short *)(iVar5 + 8) == 1)) {
    uVar4 = 1;
    if (*(short *)(iVar5 + 0x3c) != *(short *)(iVar8 + 0xc)) goto LAB_002df6ec;
    iVar6 = CsrCmnListSearch(param_1 + 0x10,*(undefined4 *)(iVar7 + _DAT_002df7f0),iVar5 + 0x44);
    if (((iVar6 == 0) || (psVar9 = *(short **)(iVar6 + 0x10), psVar9 == (short *)0x0)) ||
       (*psVar9 != 0x1f)) {
      uVar4 = 0;
      goto LAB_002df6ec;
    }
    *(undefined2 *)(iVar5 + 0x3c) = 0;
    if (*(char *)(iVar8 + 0xe) == '\0') {
      *(undefined1 *)(psVar9 + 0xc) = 0;
    }
    else {
      uVar1 = psVar9[9];
      sVar3 = psVar9[7];
      sVar2 = psVar9[8];
      *(short *)(iVar5 + 0x32) = psVar9[6];
      *(short *)(iVar5 + 0x34) = sVar3;
      *(short *)(iVar5 + 0x36) = sVar2;
      if (*(ushort *)(iVar5 + 0x3a) < uVar1) {
        *(ushort *)(iVar5 + 0x3a) = uVar1;
      }
      else if (uVar1 < *(ushort *)(iVar5 + 0x38)) {
        *(ushort *)(iVar5 + 0x38) = uVar1;
      }
    }
    local_30 = local_30 & 0xff000000;
    local_34 = CONCAT22(*(undefined2 *)(iVar8 + 0xc),*(undefined2 *)(iVar5 + 0x44));
    CsrCmnListIterate(iVar10,*(undefined4 *)(iVar7 + _DAT_002df7f4),&local_34);
    if ((short)local_30 == 0) {
      if ((char)psVar9[0xc] == '\0') {
        CsrBtGattStdBtConnIdCfmSend
                  (0x802e,*(undefined4 *)(psVar9 + 2),0xf,0x2e,*(undefined4 *)(psVar9 + 4));
        CsrBtGattQueueRestoreHandler(param_1,iVar6);
      }
      else {
        CsrBtCmLeConnparamUpdateReq_struct
                  (**(undefined2 **)(iVar7 + _DAT_002df7f8),*(undefined4 *)(iVar5 + 0xc),
                   *(undefined4 *)(iVar5 + 0x10),*(undefined4 *)(iVar5 + 0x14),psVar9[6],psVar9[7],
                   psVar9[8],psVar9[9],psVar9[10],psVar9[0xb]);
        CsrBtCmPutMessageDownstream();
      }
    }
  }
  uVar4 = 1;
LAB_002df6ec:
  if (local_2c != *piVar11) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar4);
  }
  return;
}
