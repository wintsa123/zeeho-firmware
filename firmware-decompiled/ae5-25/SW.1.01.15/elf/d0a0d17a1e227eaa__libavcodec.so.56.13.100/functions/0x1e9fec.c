// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0xfffffffe、0xfffffc00、0x3ff。
// 名称：FUN_001e9fec
// 地址：0x1e9fec
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_001e9fec(ushort *param_1,uint param_2,int param_3,int param_4,int param_5)

{
  char cVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  undefined2 *puVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  int iVar10;

  uVar4 = param_2 & 0xfffffffe;
  iVar10 = 0;
  while( true ) {
    iVar7 = *(int *)(param_3 + iVar10 * 4);
    iVar8 = iVar7 * 4;
    if (iVar8 < 1) {
      param_1 = param_1 + (param_2 >> 1) * 4;
    }
    else {
      iVar7 = iVar7 * -4;
      uVar9 = (uint)*param_1;
      cVar1 = *(char *)(param_4 + iVar10);
      iVar3 = (int)((((uint)param_1[-2] + (uVar9 - param_1[-1]) * 4) - (uint)param_1[1]) + 4) >> 3;
      cVar2 = *(char *)(param_5 + iVar10);
      if (iVar3 < iVar7) {
        iVar3 = iVar7;
      }
      else if (iVar8 <= iVar3) {
        iVar3 = iVar8;
      }
      if (cVar1 == '\0') {
        uVar6 = (uint)param_1[-1] + iVar3;
        if ((uVar6 & 0xfffffc00) != 0) {
          uVar6 = (int)-uVar6 >> 0x1f & 0x3ff;
        }
        param_1[-1] = (ushort)uVar6;
      }
      if (cVar2 == '\0') {
        uVar6 = uVar9 - iVar3;
        if ((uVar6 & 0xfffffc00) != 0) {
          uVar6 = (int)(iVar3 - uVar9) >> 0x1f & 0x3ff;
        }
        *param_1 = (ushort)uVar6;
      }
      puVar5 = (undefined2 *)((int)param_1 + uVar4);
      uVar9 = (uint)*(ushort *)((int)param_1 + uVar4);
      iVar3 = (int)((((uint)(ushort)puVar5[-2] + (uVar9 - (ushort)puVar5[-1]) * 4) -
                    (uint)(ushort)puVar5[1]) + 4) >> 3;
      if (iVar3 < iVar7) {
        iVar3 = iVar7;
      }
      else if (iVar8 <= iVar3) {
        iVar3 = iVar8;
      }
      if (cVar1 == '\0') {
        uVar6 = (uint)(ushort)puVar5[-1] + iVar3;
        if ((uVar6 & 0xfffffc00) != 0) {
          uVar6 = (int)-uVar6 >> 0x1f & 0x3ff;
        }
        puVar5[-1] = (short)uVar6;
      }
      if (cVar2 == '\0') {
        uVar6 = uVar9 - iVar3;
        if ((uVar6 & 0xfffffc00) != 0) {
          uVar6 = (int)(iVar3 - uVar9) >> 0x1f & 0x3ff;
        }
        *puVar5 = (short)uVar6;
      }
      uVar6 = (uint)*(ushort *)((int)puVar5 + uVar4);
      uVar9 = (uint)*(ushort *)((int)puVar5 + (uVar4 - 2));
      iVar3 = (int)((((uint)*(ushort *)((int)puVar5 + (uVar4 - 4)) + (uVar6 - uVar9) * 4) -
                    (uint)*(ushort *)((int)puVar5 + uVar4 + 2)) + 4) >> 3;
      if (iVar3 < iVar7) {
        iVar3 = iVar7;
      }
      else if (iVar8 <= iVar3) {
        iVar3 = iVar8;
      }
      if (cVar1 == '\0') {
        uVar9 = uVar9 + iVar3;
        if ((uVar9 & 0xfffffc00) != 0) {
          uVar9 = (int)-uVar9 >> 0x1f & 0x3ff;
        }
        *(short *)((int)puVar5 + (uVar4 - 2)) = (short)uVar9;
      }
      if (cVar2 == '\0') {
        uVar9 = uVar6 - iVar3;
        if ((uVar9 & 0xfffffc00) != 0) {
          uVar9 = (int)(iVar3 - uVar6) >> 0x1f & 0x3ff;
        }
        *(short *)((int)puVar5 + uVar4) = (short)uVar9;
      }
      uVar9 = (uint)(ushort)puVar5[uVar4];
      iVar3 = (int)((((uint)(ushort)puVar5[uVar4 - 2] + (uVar9 - (ushort)puVar5[uVar4 - 1]) * 4) -
                    (uint)(ushort)puVar5[uVar4 + 1]) + 4) >> 3;
      if ((iVar7 <= iVar3) && (iVar7 = iVar8, iVar3 <= iVar8)) {
        iVar7 = iVar3;
      }
      if (cVar1 == '\0') {
        uVar6 = (uint)(ushort)puVar5[uVar4 - 1] + iVar7;
        if ((uVar6 & 0xfffffc00) != 0) {
          uVar6 = (int)-uVar6 >> 0x1f & 0x3ff;
        }
        puVar5[uVar4 - 1] = (short)uVar6;
      }
      if (cVar2 == '\0') {
        uVar6 = uVar9 - iVar7;
        if ((uVar6 & 0xfffffc00) != 0) {
          uVar6 = (int)(iVar7 - uVar9) >> 0x1f & 0x3ff;
        }
        puVar5[uVar4] = (short)uVar6;
      }
      param_1 = (ushort *)((int)puVar5 + uVar4 * 3);
    }
    if (iVar10 != 0) break;
    iVar10 = 1;
  }
  return;
}
