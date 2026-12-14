// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 CsrPmemAlloc、CsrPmemFree、L2CA_DataWriteReqEx、CsrMblkIncRefcount、CsrMblkMallocCreateMeta，操作全局量 LAB_001bbcd8、LAB_001bbb88，根据条件分支处理，包含循环遍历。
// 名称：FUN_001bbb48
// 地址：0x1bbb48
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_001bbb48(int param_1,int param_2)

{
  ushort uVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  uint uVar5;
  byte bVar6;
  int iVar7;
  undefined1 uVar8;
  bool bVar9;
  undefined4 local_30;
  undefined4 local_2c;
  byte local_28 [4];
  int local_24;

  bVar6 = *(byte *)(param_2 + 0x10) & 0x10;
  local_24 = __stack_chk_guard;
  if ((*(byte *)(param_2 + 0x10) & 0x10) != 0) {
    puVar2 = (undefined4 *)CsrPmemAlloc(8);
    puVar4 = *(undefined4 **)(param_2 + 4);
    *puVar2 = 0;
    puVar2[1] = param_1;
    iVar7 = 7;
    if (puVar4 == (undefined4 *)0x0) {
      puVar4 = (undefined4 *)(param_2 + 4);
LAB_001bbcd8:
      *puVar4 = puVar2;
      uVar8 = 1;
    }
    else {
      do {
        if ((undefined4 *)*puVar4 == (undefined4 *)0x0) {
          if (iVar7 != 0) goto LAB_001bbcd8;
          break;
        }
        iVar7 = iVar7 + -1;
        puVar4 = (undefined4 *)*puVar4;
      } while (iVar7 != 0);
      uVar8 = 0;
      CsrPmemFree();
    }
    goto LAB_001bbb88;
  }
  if (*(char *)(param_1 + 0x18) != '\x01') {
    L2CA_DataWriteReqEx(*(undefined2 *)(param_2 + 8),bVar6,param_1,bVar6);
    uVar8 = 1;
    *(short *)(param_2 + 0x32) = *(short *)(param_2 + 0x32) + 1;
    goto LAB_001bbb88;
  }
  CsrMblkIncRefcount(*(undefined4 *)(param_1 + 0x2c),1);
  if ((*(short *)(param_1 + 0x26) == (short)bnep_local_addr) &&
     (*(short *)(param_1 + 0x28) == bnep_local_addr._2_2_)) {
    if (*(short *)(param_1 + 0x2a) == bnep_local_addr._4_2_) {
      uVar3 = 9;
    }
    else {
      uVar3 = 0xf;
    }
    bVar9 = *(short *)(param_1 + 0x2a) != bnep_local_addr._4_2_;
    local_28[0] = bVar6;
    uVar3 = CsrMblkMallocCreateMeta(&local_30,uVar3,local_28,1);
    if (*(short *)(param_1 + 0x30) == 0) {
      uVar5 = 0;
    }
    else {
      uVar5 = 0x80;
    }
    local_2c = local_30;
    if (bVar9) goto LAB_001bbbfe;
    CsrBtWriteUint8Val(&local_2c,uVar5 | 4);
    CsrBtWriteBnepAddr(&local_2c,param_1 + 0x20);
  }
  else {
    local_28[0] = 0;
    uVar3 = CsrMblkMallocCreateMeta(&local_30,0xf,local_28,1);
    if (*(short *)(param_1 + 0x30) == 0) {
      uVar5 = 0;
    }
    else {
      uVar5 = 0x80;
    }
    local_2c = local_30;
LAB_001bbbfe:
    CsrBtWriteUint8Val(&local_2c,uVar5);
    CsrBtWriteBnepAddr(&local_2c,param_1 + 0x20);
    CsrBtWriteBnepAddr(&local_2c,param_1 + 0x26);
  }
  CsrBtWriteUint16Val(&local_2c,*(undefined2 *)(param_1 + 0x1e));
  uVar3 = CsrMblkJoinChain(uVar3,*(undefined4 *)(param_1 + 0x2c));
  L2CA_DataWriteReqEx(*(undefined2 *)(param_2 + 8),0,uVar3);
  *(short *)(param_2 + 0x32) = *(short *)(param_2 + 0x32) + 1;
  uVar8 = 1;
  if (*(char *)(param_2 + 0x30) == '\0') {
    uVar1 = *(ushort *)(param_2 + 0x2e);
    uVar5 = *(ushort *)(param_2 + 0x2c) + 1 & 3;
    *(int *)(param_2 + (uint)*(ushort *)(param_2 + 0x2c) * 4 + 0x1c) = param_1;
    *(short *)(param_2 + 0x2c) = (short)uVar5;
    if (uVar1 == uVar5) {
      *(undefined1 *)(param_2 + 0x30) = 1;
    }
  }
  else {
    CsrMblkDestroy(*(undefined4 *)(param_1 + 0x2c));
    CsrPmemFree(param_1);
  }
LAB_001bbb88:
  if (local_24 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar8);
  }
  return;
}
