// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memcpy、memset，包含循环遍历，读写参数对象字段。
// 名称：FUN_003c0ea8
// 地址：0x3c0ea8
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_003c0ea8(undefined4 *param_1,int param_2,byte *param_3)

{
  byte bVar1;
  uint uVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 uVar5;
  uint uVar6;
  uint uVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  uint uVar11;
  undefined4 uVar12;
  size_t __n;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  int iVar16;
  void *__s;
  uint uVar17;
  uint uVar18;
  bool bVar19;
  undefined1 local_48;
  undefined1 uStack_47;
  undefined1 uStack_46;
  undefined1 uStack_45;
  undefined1 local_44;
  undefined1 uStack_43;
  undefined1 uStack_42;
  undefined1 uStack_41;
  undefined1 local_40;
  undefined1 uStack_3f;
  undefined1 uStack_3e;
  undefined1 uStack_3d;
  undefined1 local_3c;
  undefined1 uStack_3b;
  undefined1 uStack_3a;
  undefined1 uStack_39;
  undefined1 local_38;
  undefined1 local_37;
  undefined1 local_36;
  undefined1 local_35;
  undefined1 local_34;
  undefined1 local_33;
  undefined1 local_32;
  undefined1 local_31;
  undefined1 local_30;
  undefined1 local_2f;
  undefined1 local_2e;
  undefined1 local_2d;
  undefined1 local_2c;
  undefined1 local_2b;
  undefined1 auStack_2a [6];

  uVar15 = (uint)param_3[0xe];
  uVar14 = (uint)param_3[0xd];
  uVar18 = (uint)param_3[0xc];
  uVar17 = (uint)param_3[0xb];
  local_48 = (char)((int)(param_3[0xf] + uVar15 + 1) >> 1);
  uVar13 = (uint)param_3[10];
  uStack_46 = (char)((int)(uVar15 + uVar14 + 1) >> 1);
  uVar11 = (uint)param_3[9];
  uVar4 = (uint)param_3[7];
  local_44 = (char)((int)(uVar14 + uVar18 + 1) >> 1);
  uVar2 = (uint)param_3[8];
  uStack_43 = (char)((int)((short)(ushort)param_3[0xc] * 2 + uVar14 + uVar17 + 2) >> 2);
  uVar6 = (uint)param_3[6];
  uStack_42 = (char)((int)(uVar18 + uVar17 + 1) >> 1);
  local_40 = (char)((int)(uVar17 + uVar13 + 1) >> 1);
  uStack_41 = (char)((int)((short)(ushort)param_3[0xb] * 2 + uVar18 + uVar13 + 2) >> 2);
  uVar7 = (uint)param_3[5];
  uStack_45 = (char)((int)((short)(ushort)param_3[0xd] * 2 + uVar15 + uVar18 + 2) >> 2);
  uStack_47 = (char)((int)((short)(ushort)param_3[0xe] * 2 + (uint)param_3[0xf] + uVar14 + 2) >> 2);
  uStack_3f = (char)((int)((short)(ushort)param_3[10] * 2 + uVar17 + uVar11 + 2) >> 2);
  uStack_3e = (char)((int)(uVar13 + uVar11 + 1) >> 1);
  local_3c = (char)((int)(uVar11 + uVar2 + 1) >> 1);
  uVar14 = (uint)param_3[4];
  uStack_3a = (char)((int)(uVar2 + uVar4 + 1) >> 1);
  uStack_3d = (char)((int)((short)(ushort)param_3[9] * 2 + uVar13 + uVar2 + 2) >> 2);
  uStack_3b = (char)((int)((short)(ushort)param_3[8] * 2 + uVar11 + uVar4 + 2) >> 2);
  uStack_39 = (char)((int)((short)(ushort)param_3[7] * 2 + uVar2 + uVar6 + 2) >> 2);
  local_38 = (char)((int)(uVar4 + uVar6 + 1) >> 1);
  uVar2 = (uint)param_3[3];
  local_34 = (char)((int)(uVar7 + uVar14 + 1) >> 1);
  uVar11 = (uint)param_3[2];
  local_35 = (char)((int)((short)(ushort)param_3[5] * 2 + uVar6 + uVar14 + 2) >> 2);
  bVar1 = *param_3;
  local_37 = (char)((int)((short)(ushort)param_3[6] * 2 + uVar4 + uVar7 + 2) >> 2);
  uVar4 = (uint)param_3[1];
  local_36 = (char)((int)(uVar6 + uVar7 + 1) >> 1);
  iVar16 = uVar4 + bVar1;
  local_33 = (char)((int)((short)(ushort)param_3[4] * 2 + uVar7 + uVar2 + 2) >> 2);
  local_31 = (char)((int)((short)(ushort)param_3[3] * 2 + uVar14 + uVar11 + 2) >> 2);
  local_2b = (undefined1)((short)(ushort)bVar1 * 2 + iVar16 + 2 >> 2);
  local_32 = (char)((int)(uVar14 + uVar2 + 1) >> 1);
  local_30 = (char)((int)(uVar2 + uVar11 + 1) >> 1);
  local_2f = (char)((int)((short)(ushort)param_3[2] * 2 + uVar2 + uVar4 + 2) >> 2);
  local_2d = (char)((int)((uint)bVar1 + (short)(ushort)param_3[1] * 2 + uVar11 + 2) >> 2);
  local_2c = (undefined1)(iVar16 + 1 >> 1);
  local_2e = (char)((int)(uVar11 + uVar4 + 1) >> 1);
  puVar8 = param_1;
  puVar9 = (undefined4 *)&local_48;
  do {
    puVar10 = (undefined4 *)((int)puVar9 + 2);
    uVar12 = puVar9[1];
    uVar3 = puVar9[2];
    uVar5 = puVar9[3];
    *puVar8 = *puVar9;
    puVar8[1] = uVar12;
    puVar8[2] = uVar3;
    puVar8[3] = uVar5;
    puVar8 = (undefined4 *)((int)puVar8 + param_2);
    puVar9 = puVar10;
  } while ((undefined4 *)&local_38 != puVar10);
  __s = (void *)(param_2 * 8 + 0xe + (int)param_1);
  __n = 0xe;
  puVar8 = param_1 + param_2 * 2;
  do {
    memcpy(puVar8,auStack_2a + -__n,__n);
    memset(__s,(uint)*param_3,0x10 - __n);
    bVar19 = __n != 0;
    __s = (void *)((int)__s + param_2 + -2);
    __n = __n - 2;
    puVar8 = (undefined4 *)((int)puVar8 + param_2);
  } while (bVar19);
  return;
}
