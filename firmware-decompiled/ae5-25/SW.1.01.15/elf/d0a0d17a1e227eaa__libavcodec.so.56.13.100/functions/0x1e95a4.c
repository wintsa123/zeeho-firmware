// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0xfffffffe、0xfffff000、0xfff。
// 名称：FUN_001e95a4
// 地址：0x1e95a4
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_001e95a4(ushort *param_1,uint param_2,int param_3,int param_4,int param_5)

{
  char cVar1;
  char cVar2;
  ushort *puVar3;
  int iVar4;
  int iVar5;
  ushort *puVar6;
  ushort *puVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;

  param_2 = param_2 & 0xfffffffe;
  puVar7 = (ushort *)((int)param_1 - param_2);
  puVar6 = (ushort *)((int)puVar7 - param_2);
  iVar10 = 0;
  while( true ) {
    puVar3 = param_1 + 4;
    iVar8 = *(int *)(param_3 + iVar10 * 4);
    iVar5 = iVar8 * 0x10;
    if (0 < iVar5) {
      iVar8 = iVar8 * -0x10;
      uVar11 = (uint)*param_1;
      cVar1 = *(char *)(param_4 + iVar10);
      iVar4 = (int)((((uint)*puVar6 + (uVar11 - *puVar7) * 4) -
                    (uint)*(ushort *)((int)param_1 + param_2)) + 4) >> 3;
      cVar2 = *(char *)(param_5 + iVar10);
      if (iVar4 < iVar8) {
        iVar4 = iVar8;
      }
      else if (iVar5 <= iVar4) {
        iVar4 = iVar5;
      }
      if (cVar1 == '\0') {
        uVar9 = (uint)*puVar7 + iVar4;
        if ((uVar9 & 0xfffff000) != 0) {
          uVar9 = (int)-uVar9 >> 0x1f & 0xfff;
        }
        *puVar7 = (ushort)uVar9;
      }
      if (cVar2 == '\0') {
        uVar9 = uVar11 - iVar4;
        if ((uVar9 & 0xfffff000) != 0) {
          uVar9 = (int)(iVar4 - uVar11) >> 0x1f & 0xfff;
        }
        *param_1 = (ushort)uVar9;
      }
      uVar11 = (uint)param_1[1];
      iVar4 = (int)((((uint)puVar6[1] + (uVar11 - puVar7[1]) * 4) -
                    (uint)*(ushort *)((int)puVar3 + (param_2 - 6))) + 4) >> 3;
      if (iVar4 < iVar8) {
        iVar4 = iVar8;
      }
      else if (iVar5 <= iVar4) {
        iVar4 = iVar5;
      }
      if (cVar1 == '\0') {
        uVar9 = (uint)puVar7[1] + iVar4;
        if ((uVar9 & 0xfffff000) != 0) {
          uVar9 = (int)-uVar9 >> 0x1f & 0xfff;
        }
        puVar7[1] = (ushort)uVar9;
      }
      if (cVar2 == '\0') {
        uVar9 = uVar11 - iVar4;
        if ((uVar9 & 0xfffff000) != 0) {
          uVar9 = (int)(iVar4 - uVar11) >> 0x1f & 0xfff;
        }
        param_1[1] = (ushort)uVar9;
      }
      uVar11 = (uint)param_1[2];
      iVar4 = (int)((((uint)puVar6[2] + (uVar11 - puVar7[2]) * 4) -
                    (uint)*(ushort *)((int)puVar3 + (param_2 - 4))) + 4) >> 3;
      if (iVar4 < iVar8) {
        iVar4 = iVar8;
      }
      else if (iVar5 <= iVar4) {
        iVar4 = iVar5;
      }
      if (cVar1 == '\0') {
        uVar9 = (uint)puVar7[2] + iVar4;
        if ((uVar9 & 0xfffff000) != 0) {
          uVar9 = (int)-uVar9 >> 0x1f & 0xfff;
        }
        puVar7[2] = (ushort)uVar9;
      }
      if (cVar2 == '\0') {
        uVar9 = uVar11 - iVar4;
        if ((uVar9 & 0xfffff000) != 0) {
          uVar9 = (int)(iVar4 - uVar11) >> 0x1f & 0xfff;
        }
        param_1[2] = (ushort)uVar9;
      }
      uVar11 = (uint)param_1[3];
      iVar4 = (int)((((uint)puVar6[3] + (uVar11 - puVar7[3]) * 4) -
                    (uint)*(ushort *)((int)puVar3 + (param_2 - 2))) + 4) >> 3;
      if ((iVar8 <= iVar4) && (iVar8 = iVar5, iVar4 <= iVar5)) {
        iVar8 = iVar4;
      }
      if (cVar1 == '\0') {
        uVar9 = (uint)puVar7[3] + iVar8;
        if ((uVar9 & 0xfffff000) != 0) {
          uVar9 = (int)-uVar9 >> 0x1f & 0xfff;
        }
        puVar7[3] = (ushort)uVar9;
      }
      if (cVar2 == '\0') {
        uVar9 = uVar11 - iVar8;
        if ((uVar9 & 0xfffff000) != 0) {
          uVar9 = (int)(iVar8 - uVar11) >> 0x1f & 0xfff;
        }
        param_1[3] = (ushort)uVar9;
      }
    }
    puVar7 = puVar7 + 4;
    puVar6 = puVar6 + 4;
    if (iVar10 != 0) break;
    iVar10 = 1;
    param_1 = puVar3;
  }
  return;
}
