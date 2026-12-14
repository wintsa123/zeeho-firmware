// 功能：内部函数：作为内部辅助例程执行数据处理；调用 VectorShiftRight、CARRY4，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00020254
// 地址：0x20254
// 组件：libavutil.so.54.15.100
// 反编译器：Ghidra 12.2

void FUN_00020254(int param_1,int param_2,int param_3,int param_4,int param_5,byte param_6)

{
  ulonglong uVar1;
  longlong lVar2;
  ushort uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int *piVar8;
  int *piVar9;
  int iVar10;
  int *piVar11;
  int iVar12;
  undefined8 uVar13;
  ushort *local_3c;
  uint local_38;
  int iStack_34;
  int *local_30;
  ushort *local_2c;

  uVar6 = (uint)param_6;
  iVar10 = param_5 * 4;
  param_1 = param_1 + param_5 * 2;
  iVar5 = 0;
  if (uVar6 != 0) {
    iVar5 = 1 << (uVar6 - 1 & 0xff);
  }
  iVar12 = -param_5;
  if (0 < param_5) {
    uVar13 = VectorShiftRight(CONCAT44(iVar5,iVar5),0x20);
    local_30 = (int *)(param_2 + -4);
    piVar8 = (int *)(param_3 + iVar10);
    piVar11 = (int *)(iVar10 + param_4 + iVar10);
    local_3c = (ushort *)(param_1 + param_5 * 2);
    piVar9 = (int *)(param_4 + iVar10 + param_5 * -4);
    local_2c = (ushort *)(param_1 + param_5 * -2);
    do {
      while( true ) {
        piVar11 = piVar11 + -1;
        piVar8 = piVar8 + -1;
        local_30 = local_30 + 1;
        iVar7 = *local_30;
        iVar10 = *piVar9;
        lVar2 = ((longlong)iVar7 * (longlong)*piVar11 - (longlong)*piVar8 * (longlong)iVar10) +
                0x40000000;
        iVar5 = (int)((ulonglong)lVar2 >> 0x20);
        local_38 = (uint)uVar13;
        iStack_34 = (int)((ulonglong)uVar13 >> 0x20);
        uVar4 = (uint)lVar2 >> 0x1f | iVar5 * 2;
        iVar5 = iStack_34 + (iVar5 >> 0x1f) + (uint)CARRY4(local_38,uVar4);
        uVar4 = local_38 + uVar4 >> uVar6 | iVar5 << (0x20 - uVar6 & 0xff);
        if (-1 < (int)(uVar6 - 0x20)) {
          uVar4 = uVar4 | iVar5 >> (uVar6 - 0x20 & 0xff);
        }
        uVar3 = (ushort)uVar4;
        if ((uVar4 + 0x8000 & 0xffff0000) != 0) {
          uVar3 = (ushort)((int)uVar4 >> 0x1f) ^ 0x7fff;
        }
        uVar1 = (longlong)*piVar11 * (longlong)*piVar8;
        *local_2c = uVar3;
        lVar2 = (longlong)iVar10 * (longlong)iVar7 +
                ((longlong)(int)(uVar1 >> 0x20) << 0x20 | uVar1 & 0xffffffff) + 0x40000000;
        iVar5 = (int)((ulonglong)lVar2 >> 0x20);
        uVar4 = (uint)lVar2 >> 0x1f | iVar5 * 2;
        iVar5 = iStack_34 + (iVar5 >> 0x1f) + (uint)CARRY4(local_38,uVar4);
        uVar4 = local_38 + uVar4 >> uVar6 | iVar5 << (0x20 - uVar6 & 0xff);
        if (-1 < (int)(uVar6 - 0x20)) {
          uVar4 = uVar4 | iVar5 >> (uVar6 - 0x20 & 0xff);
        }
        if ((uVar4 + 0x8000 & 0xffff0000) != 0) break;
        iVar12 = iVar12 + 1;
        local_3c = local_3c + -1;
        *local_3c = (ushort)uVar4;
        piVar9 = piVar9 + 1;
        local_2c = local_2c + 1;
        if (iVar12 == 0) {
          return;
        }
      }
      iVar12 = iVar12 + 1;
      local_3c = local_3c + -1;
      *local_3c = (ushort)((int)uVar4 >> 0x1f) ^ 0x7fff;
      piVar9 = piVar9 + 1;
      local_2c = local_2c + 1;
    } while (iVar12 != 0);
  }
  return;
}
