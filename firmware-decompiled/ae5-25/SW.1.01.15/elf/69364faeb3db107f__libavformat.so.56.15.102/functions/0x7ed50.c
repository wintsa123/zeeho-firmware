// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_000c4316、LAB_0007edf4，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0007ed50
// 地址：0x7ed50
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

void FUN_0007ed50(int param_1,int param_2,int param_3)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  byte bVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  int iVar14;
  byte *local_30;

  iVar3 = (param_3 * param_2) / 0x30;
  if (param_3 * param_2 < 0x30) {
    return;
  }
  uVar12 = 0x3f;
  uVar11 = 0;
  local_30 = &DAT_000c4316;
  do {
    iVar9 = 0;
    do {
      while( true ) {
        uVar7 = iVar3 * uVar12 + iVar9;
        uVar4 = iVar3 * uVar11 + iVar9;
        uVar6 = uVar7 & 1;
        iVar8 = (int)uVar7 >> 1;
        uVar7 = uVar4 & 1;
        iVar5 = (int)uVar4 >> 1;
        iVar13 = uVar6 << 2;
        bVar1 = *(byte *)(param_1 + iVar8);
        iVar14 = uVar7 << 2;
        if (uVar6 == 0) {
          bVar10 = 0xf0;
        }
        else {
          bVar10 = 0xf;
        }
        iVar9 = iVar9 + 1;
        bVar2 = (byte)(((int)(uint)bVar1 >> iVar13 & 0xfU) << iVar14);
        *(byte *)(param_1 + iVar8) =
             (byte)(((int)(uint)*(byte *)(param_1 + iVar5) >> iVar14 & 0xfU) << iVar13) |
             bVar1 & bVar10;
        if (uVar7 == 0) break;
        *(byte *)(param_1 + iVar5) = bVar2 | *(byte *)(param_1 + iVar5) & 0xf;
        if (iVar3 <= iVar9) goto LAB_0007edf4;
      }
      *(byte *)(param_1 + iVar5) = *(byte *)(param_1 + iVar5) & 0xf0 | bVar2;
    } while (iVar9 < iVar3);
LAB_0007edf4:
    if (local_30 + 2 == &DAT_000c4362) {
      return;
    }
    uVar11 = (uint)*local_30;
    uVar12 = (uint)local_30[1];
    local_30 = local_30 + 2;
  } while( true );
}
