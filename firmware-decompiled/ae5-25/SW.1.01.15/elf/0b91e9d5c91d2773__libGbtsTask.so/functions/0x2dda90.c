// 功能：实现 CsrBtGattStartScanCentralProcedure：初始化、分配或创建对象并建立所需关联；调用 CsrPmemAlloc、memset、CsrCmnListIterate、CsrCmnListSearch、CsrBtGattCompareWhiteListWithAddrList，操作全局量 DAT_002db675、LAB_002ddae4，根据条件分支处理，包含循环遍历。
// 名称：CsrBtGattStartScanCentralProcedure
// 地址：0x2dda90
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtGattStartScanCentralProcedure
               (int param_1,undefined4 param_2,undefined4 param_3,uint param_4,int param_5,
               undefined2 param_6)

{
  byte bVar1;
  byte bVar2;
  void *__s;
  undefined4 *puVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  undefined4 uVar9;
  int iVar10;
  byte *pbVar11;
  short sVar12;
  undefined4 *puVar13;
  byte bVar14;
  int local_40;
  undefined2 local_3c;
  int local_38;
  short local_34;
  void *local_30;
  int local_2c;

  iVar5 = 0;
  iVar10 = *(int *)(param_1 + 4);
  pbVar11 = *(byte **)(iVar10 + 0x48);
  local_2c = __stack_chk_guard;
  local_34 = 0;
  local_30 = (void *)0x0;
  bVar1 = *pbVar11;
  bVar14 = bVar1 & 2;
  local_38 = param_1;
  if ((bVar1 & 2) != 0) {
    __s = (void *)CsrPmemAlloc((uint)*(ushort *)(param_1 + 0xb0) * 0xc);
    local_30 = memset(__s,0,(uint)*(ushort *)(param_1 + 0xb0) * 0xc);
    if (param_5 != 0 && param_4 != 0) {
      uVar7 = 0;
      do {
        puVar3 = (undefined4 *)(param_5 + iVar5);
        uVar8 = uVar7 + 1;
        uVar7 = uVar8 & 0xffff;
        uVar9 = puVar3[1];
        uVar4 = puVar3[2];
        puVar13 = (undefined4 *)((int)local_30 + iVar5);
        iVar5 = iVar5 + 0xc;
        *puVar13 = *puVar3;
        puVar13[1] = uVar9;
        puVar13[2] = uVar4;
        local_34 = (short)uVar8;
      } while (uVar7 < param_4);
    }
    iVar6 = param_1 + 0x28;
    CsrCmnListIterate(iVar6,&DAT_002db675,&local_38);
    local_3c = 0x808;
    local_40 = param_1;
    iVar5 = CsrCmnListSearch(iVar6,CsrBtGattAppIsProcedureMaskSet,&local_40);
    if (iVar5 == 0) {
      local_3c = 0x404;
      bVar14 = 1;
      iVar5 = CsrCmnListSearch(iVar6,CsrBtGattAppIsProcedureMaskSet,&local_40);
      if (iVar5 == 0) goto LAB_002ddae4;
    }
    iVar5 = CsrBtGattCompareWhiteListWithAddrList
                      (*(undefined4 *)(iVar5 + 0x2c),*(undefined4 *)(iVar5 + 0x30),
                       *(undefined4 *)(iVar5 + 0x34),*(undefined4 *)(iVar5 + 0x38),
                       *(undefined4 *)(iVar5 + 0x3c),*(undefined4 *)(iVar5 + 0x40),local_34,local_30
                      );
    bVar14 = iVar5 != 0;
    CsrPmemFree(local_30);
    local_30 = (void *)0x0;
    local_34 = 0;
  }
LAB_002ddae4:
  CsrPmemFree(param_5);
  bVar2 = *pbVar11;
  if ((*(ushort *)(iVar10 + 0x54) & 2) == 0) {
    uVar9 = 1;
  }
  else {
    uVar9 = 2;
  }
  sVar12 = 0;
  if (local_34 != 0) {
    CsrBtGattSaveActiveWhiteList(param_1,local_34,local_30);
    sVar12 = local_34;
  }
  CsrBtCmLeScanReq_struct
            (CSR_BT_GATT_IFACEQUEUE,param_6,uVar9,bVar1 & 1 ^ 1,param_2,param_3,bVar14,
             ((bVar2 ^ 4) & 7) >> 2,sVar12,local_30);
  CsrBtCmPutMessageDownstream();
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
