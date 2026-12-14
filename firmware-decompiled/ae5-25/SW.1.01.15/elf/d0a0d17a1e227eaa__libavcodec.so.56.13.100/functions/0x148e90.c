// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00148e90
// 地址：0x148e90
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_00148e90(byte *param_1,int param_2,int param_3,int param_4)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;

  iVar8 = 0x10;
  do {
    while( true ) {
      bVar3 = param_1[-1];
      uVar6 = (uint)bVar3;
      bVar1 = *param_1;
      uVar7 = (uint)bVar1;
      iVar10 = uVar6 - uVar7;
      if (iVar10 < 0) {
        iVar10 = -iVar10;
      }
      if (iVar10 < param_3) break;
joined_r0x0014901a:
      param_1 = param_1 + param_2;
      iVar8 = iVar8 + -1;
      if (iVar8 == 0) {
        return;
      }
    }
    bVar4 = param_1[-2];
    uVar9 = (uint)bVar4;
    iVar12 = uVar9 - uVar6;
    if (iVar12 < 0) {
      iVar12 = -iVar12;
    }
    if (param_4 <= iVar12) goto joined_r0x0014901a;
    bVar2 = param_1[1];
    uVar13 = (uint)bVar2;
    iVar12 = uVar13 - uVar7;
    if (iVar12 < 0) {
      iVar12 = -iVar12;
    }
    if (param_4 <= iVar12) goto joined_r0x0014901a;
    if (iVar10 <= (param_3 >> 2) + 1) {
      uVar11 = (uint)param_1[-3];
      uVar5 = (uint)param_1[2];
      iVar10 = uVar11 - uVar6;
      if (iVar10 < 0) {
        iVar10 = -iVar10;
      }
      if (iVar10 < param_4) {
        iVar10 = (short)(ushort)bVar4 * 2 + uVar11;
        param_1[-2] = (byte)((int)((iVar10 - uVar9) + uVar6 + uVar7 + 2) >> 2);
        param_1[-3] = (byte)((int)((short)(ushort)param_1[-4] * 2 + uVar11 * 3 + uVar9 + uVar6 +
                                   uVar7 + 4) >> 3);
        param_1[-1] = (byte)((int)((short)(ushort)bVar1 * 2 + (short)(ushort)bVar3 * 2 + iVar10 +
                                   uVar13 + 4) >> 3);
      }
      else {
        param_1[-1] = (byte)((int)((short)(ushort)bVar4 * 2 + uVar6 + uVar13 + 2) >> 2);
      }
      iVar10 = uVar5 - uVar7;
      if (iVar10 < 0) {
        iVar10 = -iVar10;
      }
      if (iVar10 < param_4) {
        param_1[1] = (byte)((int)(uVar6 + uVar7 + uVar13 + uVar5 + 2) >> 2);
        param_1[2] = (byte)((int)(uVar6 + uVar7 + (short)(ushort)param_1[3] * 2 + uVar5 * 3 + uVar13
                                 + 4) >> 3);
        *param_1 = (byte)((int)((short)(ushort)bVar2 * 2 +
                                (short)(ushort)bVar1 * 2 + (short)(ushort)bVar3 * 2 + uVar9 + uVar5
                               + 4) >> 3);
      }
      else {
        *param_1 = (byte)((int)((short)(ushort)bVar2 * 2 + uVar7 + uVar9 + 2) >> 2);
      }
      goto joined_r0x0014901a;
    }
    iVar8 = iVar8 + -1;
    param_1[-1] = (byte)((int)((short)(ushort)bVar4 * 2 + uVar6 + uVar13 + 2) >> 2);
    *param_1 = (byte)((int)(uVar9 + (short)(ushort)bVar2 * 2 + uVar7 + 2) >> 2);
    param_1 = param_1 + param_2;
    if (iVar8 == 0) {
      return;
    }
  } while( true );
}
