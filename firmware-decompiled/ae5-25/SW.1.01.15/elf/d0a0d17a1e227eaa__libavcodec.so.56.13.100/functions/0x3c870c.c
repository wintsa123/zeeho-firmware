// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_003c7c18，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_003c870c
// 地址：0x3c870c
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_003c870c(int param_1,int param_2,short *param_3,int param_4)

{
  undefined1 *puVar1;
  byte *pbVar2;
  int iVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  uint uVar8;
  undefined1 *puVar9;
  undefined1 *puVar10;
  undefined1 *puVar11;
  undefined1 *puVar12;
  undefined1 *local_44;
  undefined1 *local_40;
  undefined1 *local_3c;
  undefined1 *local_38;

  if (param_4 != 1) {
    FUN_003c7c18();
    return;
  }
  local_3c = (undefined1 *)(param_2 * 8 + -1 + param_1);
  local_38 = (undefined1 *)(param_2 * 10 + param_1 + -1);
  iVar3 = ((*param_3 * 0x2d41 + 0x2000 >> 0xe) * 0x2d41 + 0x2000 >> 0xe) + 0x20 >> 6;
  local_40 = (undefined1 *)(param_2 * 6 + param_1 + -1);
  puVar6 = (undefined1 *)(param_2 * 0xe + param_1 + -1);
  puVar5 = (undefined1 *)(param_2 * 0xd + param_1 + -1);
  puVar10 = (undefined1 *)(param_2 * 0xc + param_1 + -1);
  puVar9 = (undefined1 *)(param_2 * 0xb + param_1 + -1);
  puVar1 = (undefined1 *)(param_2 * 3 + -1 + param_1);
  local_44 = (undefined1 *)(param_2 * 0xf + -1 + param_1);
  puVar7 = (undefined1 *)(param_2 * 9 + -1 + param_1);
  puVar12 = (undefined1 *)(param_2 * 7 + -1 + param_1);
  puVar11 = (undefined1 *)(param_2 * 5 + -1 + param_1);
  puVar4 = (undefined1 *)(param_2 * 4 + -1 + param_1);
  pbVar2 = (byte *)(param_1 + -1);
  *param_3 = 0;
  do {
    pbVar2 = pbVar2 + 1;
    uVar8 = (uint)*pbVar2 + iVar3;
    if ((uVar8 & 0xffffff00) != 0) {
      uVar8 = (int)-uVar8 >> 0x1f;
    }
    *pbVar2 = (byte)uVar8;
    uVar8 = (uint)pbVar2[param_2] + iVar3;
    if ((uVar8 & 0xffffff00) != 0) {
      uVar8 = (int)-uVar8 >> 0x1f;
    }
    pbVar2[param_2] = (byte)uVar8;
    uVar8 = (uint)pbVar2[param_2 * 2] + iVar3;
    if ((uVar8 & 0xffffff00) != 0) {
      uVar8 = (int)-uVar8 >> 0x1f;
    }
    pbVar2[param_2 * 2] = (byte)uVar8;
    uVar8 = (uint)(byte)puVar1[1] + iVar3;
    if ((uVar8 & 0xffffff00) != 0) {
      uVar8 = (int)-uVar8 >> 0x1f;
    }
    puVar1 = puVar1 + 1;
    *puVar1 = (char)uVar8;
    uVar8 = (uint)(byte)puVar4[1] + iVar3;
    if ((uVar8 & 0xffffff00) != 0) {
      uVar8 = (int)-uVar8 >> 0x1f;
    }
    puVar4 = puVar4 + 1;
    *puVar4 = (char)uVar8;
    uVar8 = (uint)(byte)puVar11[1] + iVar3;
    if ((uVar8 & 0xffffff00) != 0) {
      uVar8 = (int)-uVar8 >> 0x1f;
    }
    puVar11 = puVar11 + 1;
    *puVar11 = (char)uVar8;
    uVar8 = (uint)(byte)local_40[1] + iVar3;
    if ((uVar8 & 0xffffff00) != 0) {
      uVar8 = (int)-uVar8 >> 0x1f;
    }
    local_40 = local_40 + 1;
    *local_40 = (char)uVar8;
    uVar8 = (uint)(byte)puVar12[1] + iVar3;
    if ((uVar8 & 0xffffff00) != 0) {
      uVar8 = (int)-uVar8 >> 0x1f;
    }
    puVar12 = puVar12 + 1;
    *puVar12 = (char)uVar8;
    uVar8 = (uint)(byte)local_3c[1] + iVar3;
    if ((uVar8 & 0xffffff00) != 0) {
      uVar8 = (int)-uVar8 >> 0x1f;
    }
    local_3c = local_3c + 1;
    *local_3c = (char)uVar8;
    uVar8 = (uint)(byte)puVar7[1] + iVar3;
    if ((uVar8 & 0xffffff00) != 0) {
      uVar8 = (int)-uVar8 >> 0x1f;
    }
    puVar7 = puVar7 + 1;
    *puVar7 = (char)uVar8;
    uVar8 = (uint)(byte)local_38[1] + iVar3;
    if ((uVar8 & 0xffffff00) != 0) {
      uVar8 = (int)-uVar8 >> 0x1f;
    }
    local_38 = local_38 + 1;
    *local_38 = (char)uVar8;
    uVar8 = (uint)(byte)puVar9[1] + iVar3;
    if ((uVar8 & 0xffffff00) != 0) {
      uVar8 = (int)-uVar8 >> 0x1f;
    }
    puVar9 = puVar9 + 1;
    *puVar9 = (char)uVar8;
    uVar8 = (uint)(byte)puVar10[1] + iVar3;
    if ((uVar8 & 0xffffff00) != 0) {
      uVar8 = (int)-uVar8 >> 0x1f;
    }
    puVar10 = puVar10 + 1;
    *puVar10 = (char)uVar8;
    uVar8 = (uint)(byte)puVar5[1] + iVar3;
    if ((uVar8 & 0xffffff00) != 0) {
      uVar8 = (int)-uVar8 >> 0x1f;
    }
    puVar5 = puVar5 + 1;
    *puVar5 = (char)uVar8;
    uVar8 = (uint)(byte)puVar6[1] + iVar3;
    if ((uVar8 & 0xffffff00) != 0) {
      uVar8 = (int)-uVar8 >> 0x1f;
    }
    puVar6 = puVar6 + 1;
    *puVar6 = (char)uVar8;
    uVar8 = (uint)(byte)local_44[1] + iVar3;
    if ((uVar8 & 0xffffff00) != 0) {
      uVar8 = (int)-uVar8 >> 0x1f;
    }
    local_44 = local_44 + 1;
    *local_44 = (char)uVar8;
  } while (pbVar2 != (byte *)(param_1 + 0xf));
  return;
}
