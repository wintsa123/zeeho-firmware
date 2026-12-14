// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset、FUN_00032260，操作全局量 LAB_000327f4，根据条件分支处理，包含循环遍历。
// 名称：FUN_000326a8
// 地址：0x326a8
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

undefined4 FUN_000326a8(int param_1,uint param_2,size_t param_3,undefined4 param_4)

{
  byte bVar1;
  undefined1 uVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  undefined2 uVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  int iVar15;

  uVar14 = param_3 + param_2;
  iVar11 = *(int *)(param_1 + 0x38);
  iVar15 = *(int *)(*(int *)(param_1 + 0x34) + 0x24);
  if ((int)((uint)*(ushort *)(*(int *)(param_1 + 0x34) + 0x16) << 0x1d) < 0) {
    memset((void *)(iVar11 + param_2),0,param_3);
  }
  uVar3 = (uint)*(byte *)(param_1 + 5);
  uVar12 = uVar3 + 1;
  uVar6 = (uint)*(byte *)(iVar11 + uVar12 + 1);
  uVar9 = (uint)*(byte *)(iVar11 + uVar12);
  uVar13 = uVar12;
  uVar7 = param_3;
  if ((uVar6 != 0) || (uVar8 = 0, uVar9 != 0)) {
    while( true ) {
      uVar10 = uVar6 | uVar9 << 8;
      uVar6 = uVar13 + 3;
      iVar5 = (int)(short)uVar10;
      if (param_2 <= uVar10) break;
      if (uVar10 <= uVar6) {
        if (uVar10 != 0) {
          uVar4 = FUN_00032260(0xe9ce,iVar5,uVar6,param_4);
          return uVar4;
        }
        goto LAB_000327f4;
      }
      uVar6 = (uint)*(byte *)(iVar11 + uVar10 + 1);
      uVar9 = (uint)*(byte *)(iVar11 + uVar10);
      uVar13 = uVar10;
    }
    if (iVar15 - 4U < uVar10) {
      uVar4 = FUN_00032260(0xe9d2,iVar5,uVar6,param_4);
      return uVar4;
    }
    if (uVar10 == 0) {
LAB_000327f4:
      uVar6 = uVar10;
    }
    else if (uVar14 + 3 < uVar10) {
      uVar6 = 0;
    }
    else {
      if (uVar10 < uVar14) {
        uVar4 = FUN_00032260(0xe9dd,iVar5,uVar14 + 3,param_4);
        return uVar4;
      }
      iVar15 = iVar11 + uVar10;
      uVar7 = *(uint *)(*(int *)(param_1 + 0x34) + 0x24);
      uVar9 = CONCAT11(*(undefined1 *)(iVar15 + 2),*(undefined1 *)(iVar15 + 3)) + uVar10;
      if (uVar7 < uVar9) {
        uVar4 = FUN_00032260(0xe9df,iVar5,uVar7,param_4);
        return uVar4;
      }
      uVar10 = (uint)CONCAT11(*(undefined1 *)(iVar11 + uVar10),*(undefined1 *)(iVar15 + 1));
      uVar7 = uVar9 - param_2 & 0xffff;
      uVar6 = iVar5 - uVar14 & 0xff;
      uVar14 = uVar9;
    }
    uVar8 = (undefined2)uVar10;
    if ((uVar12 < uVar13) &&
       (iVar15 = CONCAT11(*(undefined1 *)(iVar11 + uVar13 + 2),*(undefined1 *)(iVar11 + uVar13 + 3))
                 + uVar13, (int)param_2 <= iVar15 + 3)) {
      if ((int)param_2 < iVar15) {
        uVar4 = FUN_00032260(0xe9eb,uVar7,uVar6,param_4);
        return uVar4;
      }
      uVar6 = (uVar6 + param_2) - iVar15 & 0xff;
      uVar7 = uVar14 - uVar13 & 0xffff;
      param_2 = uVar13;
    }
    bVar1 = *(byte *)(iVar11 + uVar3 + 7);
    if (bVar1 < uVar6) {
      uVar4 = FUN_00032260(0xe9f1,uVar7,uVar6,param_4);
      return uVar4;
    }
    *(byte *)(iVar11 + uVar3 + 7) = bVar1 - (char)uVar6;
  }
  uVar6 = (uint)CONCAT11(*(undefined1 *)(iVar11 + uVar3 + 5),*(undefined1 *)(iVar11 + uVar3 + 6));
  uVar2 = (undefined1)((ushort)uVar8 >> 8);
  if (uVar6 == param_2) {
    if (uVar13 != uVar12) {
      uVar4 = FUN_00032260(0xe9f8,uVar7,uVar6,param_4);
      return uVar4;
    }
    *(char *)(uVar3 + iVar11 + 2) = (char)uVar8;
    *(undefined1 *)(uVar3 + iVar11 + 1) = uVar2;
    *(char *)(iVar11 + uVar3 + 5) = (char)(uVar14 >> 8);
    *(char *)(iVar11 + uVar3 + 6) = (char)uVar14;
  }
  else {
    iVar15 = iVar11 + param_2;
    *(char *)(iVar11 + uVar13) = (char)(param_2 >> 8);
    *(char *)(iVar11 + uVar13 + 1) = (char)param_2;
    *(undefined1 *)(iVar11 + param_2) = uVar2;
    *(char *)(iVar15 + 1) = (char)uVar8;
    *(char *)(iVar15 + 3) = (char)uVar7;
    *(char *)(iVar15 + 2) = (char)(uVar7 >> 8);
  }
  *(short *)(param_1 + 0x10) = (short)param_3 + *(short *)(param_1 + 0x10);
  return 0;
}
