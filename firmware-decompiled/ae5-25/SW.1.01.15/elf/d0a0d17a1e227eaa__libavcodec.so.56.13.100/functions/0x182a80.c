// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0xffffc000、0x3fff。
// 名称：FUN_00182a80
// 地址：0x182a80
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_00182a80(int param_1,int param_2,int param_3)

{
  ushort uVar1;
  ushort uVar2;
  ushort uVar3;
  ushort uVar4;
  uint uVar5;
  ushort *puVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  bool bVar12;
  ushort *local_44;
  undefined2 *local_3c;
  undefined2 *local_38;
  undefined2 *local_34;

  param_3 = param_3 >> 1;
  local_3c = (undefined2 *)(param_3 * 6 + param_1);
  local_44 = (ushort *)(param_1 + -2);
  local_34 = local_3c + -param_3;
  puVar6 = (ushort *)(param_2 + -2);
  local_38 = local_34 + -param_3;
  do {
    uVar3 = puVar6[-3];
    uVar9 = (uint)puVar6[1];
    uVar11 = (uint)puVar6[9];
    uVar8 = (uint)puVar6[5];
    uVar10 = (uint)puVar6[0xd];
    uVar7 = (uint)puVar6[0x11];
    uVar1 = puVar6[0x15];
    uVar2 = puVar6[0x19];
    uVar5 = (int)((uVar9 + uVar8) * 0x14 + (uVar3 + uVar11) * -5 + puVar6[-7] + uVar10 + 0x10) >> 5;
    bVar12 = (uVar5 & 0xffffc000) != 0;
    if (bVar12) {
      uVar5 = -uVar5;
    }
    if (bVar12) {
      uVar5 = (int)uVar5 >> 0x1f;
    }
    uVar4 = (ushort)uVar5;
    if (bVar12) {
      uVar4 = uVar4 & 0x3fff;
    }
    local_44 = local_44 + 1;
    *local_44 = uVar4;
    uVar5 = (int)(uVar3 + uVar7 + (uVar8 + uVar11) * 0x14 + (uVar9 + uVar10) * -5 + 0x10) >> 5;
    bVar12 = (uVar5 & 0xffffc000) != 0;
    if (bVar12) {
      uVar5 = -uVar5;
    }
    if (bVar12) {
      uVar5 = (int)uVar5 >> 0x1f & 0x3fff;
    }
    *local_38 = (short)uVar5;
    uVar5 = (int)((uVar11 + uVar10) * 0x14 + (uVar8 + uVar7) * -5 + uVar9 + uVar1 + 0x10) >> 5;
    bVar12 = (uVar5 & 0xffffc000) != 0;
    if (bVar12) {
      uVar5 = -uVar5;
    }
    if (bVar12) {
      uVar5 = (int)uVar5 >> 0x1f & 0x3fff;
    }
    *local_34 = (short)uVar5;
    uVar5 = (int)((uVar7 + uVar10) * 0x14 + (uVar1 + uVar11) * -5 + uVar2 + uVar8 + 0x10) >> 5;
    if ((uVar5 & 0xffffc000) != 0) {
      uVar5 = (int)-uVar5 >> 0x1f & 0x3fff;
    }
    *local_3c = (short)uVar5;
    puVar6 = puVar6 + 1;
    local_3c = local_3c + 1;
    local_38 = local_38 + 1;
    local_34 = local_34 + 1;
  } while ((ushort *)(param_1 + 6) != local_44);
  return;
}
