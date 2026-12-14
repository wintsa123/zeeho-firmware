// 功能：实现 CsrBtScSmLeKeysIndHandler：处理相关业务逻辑；调用 CsrBtBdAddrEqZero、tbdaddr_copy_to_bd_addr、CsrPmemAlloc、tbdaddr_copy、CsrPmemFree，按多分支选择处理路径，包含循环遍历，读写参数对象字段。
// 名称：CsrBtScSmLeKeysIndHandler
// 地址：0x188160
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtScSmLeKeysIndHandler(int param_1)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int *piVar9;
  uint uVar10;
  int iVar11;
  undefined1 *puVar12;

  iVar2 = __stack_chk_guard;
  iVar11 = *(int *)(param_1 + 0x20);
  puVar12 = (undefined1 *)(iVar11 + 0x2c);
  iVar3 = CsrBtBdAddrEqZero(iVar11 + 0x30);
  if (iVar3 != 0) {
    puVar12 = (undefined1 *)(iVar11 + 4);
  }
  tbdaddr_copy_to_bd_addr(param_1 + 0x48,puVar12);
  *(undefined1 *)(param_1 + 0x50) = *puVar12;
  puVar4 = (undefined4 *)CsrPmemAlloc(0x14);
  tbdaddr_copy(puVar4 + 1,puVar12);
  *(undefined2 *)(puVar4 + 4) = *(undefined2 *)(iVar11 + 0x12);
  *(undefined1 *)((int)puVar4 + 0x12) = *(undefined1 *)(param_1 + 0x150);
  uVar10 = (uint)*(ushort *)(iVar11 + 0x14);
  *puVar4 = *(undefined4 *)(param_1 + 0x1ac);
  *(undefined4 **)(param_1 + 0x1ac) = puVar4;
  if (-1 < (int)(uVar10 << 0x10)) {
    *(ushort *)(param_1 + 0x152) = *(ushort *)(param_1 + 0x152) & 0x10;
    CsrPmemFree(*(undefined4 *)(param_1 + 0x154));
    *(undefined4 *)(param_1 + 0x154) = 0;
    CsrPmemFree(*(undefined4 *)(param_1 + 0x158));
    *(undefined4 *)(param_1 + 0x158) = 0;
    CsrPmemFree(*(undefined4 *)(param_1 + 0x15c));
    uVar10 = (uint)*(ushort *)(iVar11 + 0x14);
    *(undefined4 *)(param_1 + 0x15c) = 0;
    *(undefined2 *)(param_1 + 0x160) = 0;
    *(undefined4 *)(param_1 + 0x164) = 0;
  }
  piVar9 = (int *)(iVar11 + 0x18);
  uVar1 = *(undefined2 *)(iVar11 + 0x12);
  *(undefined2 *)(param_1 + 0x16a) = *(undefined2 *)(iVar11 + 0x10);
  *(undefined2 *)(param_1 + 0x168) = uVar1;
  do {
    switch(uVar10 & 7) {
    case 2:
      puVar4 = (undefined4 *)*piVar9;
      if (puVar4 != (undefined4 *)0x0) {
        puVar5 = *(undefined4 **)(param_1 + 0x154);
        *(ushort *)(param_1 + 0x152) = *(ushort *)(param_1 + 0x152) | 1;
        if (puVar5 == (undefined4 *)0x0) {
          puVar5 = (undefined4 *)CsrPmemAlloc(0x1a);
          *(undefined4 **)(param_1 + 0x154) = puVar5;
          puVar4 = (undefined4 *)*piVar9;
        }
        uVar6 = puVar4[1];
        uVar8 = puVar4[2];
        uVar7 = puVar4[3];
        *puVar5 = *puVar4;
        puVar5[1] = uVar6;
        puVar5[2] = uVar8;
        puVar5[3] = uVar7;
        uVar6 = puVar4[5];
        puVar5[4] = puVar4[4];
        puVar5[5] = uVar6;
        *(undefined2 *)(puVar5 + 6) = *(undefined2 *)(puVar4 + 6);
      }
    default:
switchD_00188220_default:
      break;
    case 3:
      *(ushort *)(param_1 + 0x152) = *(ushort *)(param_1 + 0x152) | 8;
      *(short *)(param_1 + 0x160) = (short)*piVar9;
      break;
    case 4:
      puVar4 = (undefined4 *)*piVar9;
      if (puVar4 == (undefined4 *)0x0) goto switchD_00188220_default;
      puVar5 = *(undefined4 **)(param_1 + 0x15c);
      *(ushort *)(param_1 + 0x152) = *(ushort *)(param_1 + 0x152) | 4;
      if (puVar5 == (undefined4 *)0x0) {
        puVar5 = (undefined4 *)CsrPmemAlloc(0x14);
        *(undefined4 **)(param_1 + 0x15c) = puVar5;
        puVar4 = (undefined4 *)*piVar9;
      }
      uVar8 = puVar4[1];
      uVar7 = puVar4[2];
      uVar6 = puVar4[3];
      *puVar5 = *puVar4;
      puVar5[1] = uVar8;
      puVar5[2] = uVar7;
      puVar5[3] = uVar6;
      puVar5[4] = puVar4[4];
      *(undefined4 *)(param_1 + 0x164) = *(undefined4 *)(*piVar9 + 0x10);
      break;
    case 5:
      puVar4 = (undefined4 *)*piVar9;
      if (puVar4 == (undefined4 *)0x0) goto switchD_00188220_default;
      puVar5 = *(undefined4 **)(param_1 + 0x158);
      *(ushort *)(param_1 + 0x152) = *(ushort *)(param_1 + 0x152) | 2;
      if (puVar5 == (undefined4 *)0x0) {
        puVar5 = (undefined4 *)CsrPmemAlloc(0x10);
        *(undefined4 **)(param_1 + 0x158) = puVar5;
        puVar4 = (undefined4 *)*piVar9;
      }
      uVar6 = puVar4[1];
      uVar7 = puVar4[2];
      uVar8 = puVar4[3];
      *puVar5 = *puVar4;
      puVar5[1] = uVar6;
      puVar5[2] = uVar7;
      puVar5[3] = uVar8;
    }
    uVar10 = uVar10 >> 3;
    piVar9 = piVar9 + 1;
    if (piVar9 == (int *)(iVar11 + 0x2c)) {
      if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
      CsrBtScScDbUpdate(param_1,2);
      return;
    }
  } while( true );
}
