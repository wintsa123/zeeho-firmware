// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memcpy、memset，包含循环遍历，读写参数对象字段。
// 名称：FUN_003c0990
// 地址：0x3c0990
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_003c0990(undefined4 *param_1,int param_2,byte *param_3)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  int iVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  uint uVar11;
  undefined4 uVar12;
  size_t __n;
  uint uVar13;
  byte *pbVar14;
  undefined4 uVar15;
  undefined1 *puVar16;
  void *__s;
  int iVar17;
  bool bVar18;
  undefined4 local_68;
  undefined4 auStack_48 [6];
  undefined1 auStack_30 [5];
  undefined1 local_2b;
  undefined1 auStack_2a [6];

  uVar13 = (uint)param_3[0x1f];
  uVar11 = (uint)param_3[0x1e];
  iVar5 = 0;
  puVar6 = &local_68;
  pbVar14 = param_3;
  do {
    iVar4 = iVar5;
    iVar17 = (short)uVar11 * 2 + uVar13;
    iVar5 = iVar4 + 2;
    *(char *)puVar6 = (char)((int)(uVar13 + uVar11 + 1) >> 1);
    uVar13 = (uint)pbVar14[0x1d];
    iVar8 = (short)(ushort)pbVar14[0x1d] * 2 + uVar11;
    *(char *)((int)puVar6 + 1) = (char)((int)(iVar17 + uVar13 + 2) >> 2);
    *(char *)((int)puVar6 + 2) = (char)((int)(uVar11 + uVar13 + 1) >> 1);
    uVar11 = (uint)pbVar14[0x1c];
    *(char *)((int)puVar6 + 3) = (char)((int)(iVar8 + uVar11 + 2) >> 2);
    puVar6 = (undefined4 *)((int)puVar6 + 4);
    pbVar14 = pbVar14 + -2;
  } while (iVar5 != 0x1c);
  pbVar14 = param_3 + 2;
  puVar16 = auStack_30;
  do {
    bVar1 = *pbVar14;
    bVar2 = pbVar14[1];
    pbVar14 = pbVar14 + -1;
    bVar3 = *pbVar14;
    *puVar16 = (char)((int)((uint)bVar1 + (uint)bVar2 + 1) >> 1);
    puVar16[1] = (char)((int)((short)(ushort)bVar1 * 2 + (uint)bVar2 + (uint)bVar3 + 2) >> 2);
    puVar16 = puVar16 + 2;
  } while (pbVar14 != param_3 + iVar4 + -0x1a);
  iVar5 = (uint)param_3[1] + (uint)*param_3;
  auStack_30[4] = (undefined1)(iVar5 + 1 >> 1);
  local_2b = (undefined1)((short)(ushort)*param_3 * 2 + iVar5 + 2 >> 2);
  puVar6 = param_1;
  puVar9 = &local_68;
  do {
    puVar10 = (undefined4 *)((int)puVar9 + 2);
    uVar15 = puVar9[1];
    uVar12 = puVar9[2];
    uVar7 = puVar9[3];
    *puVar6 = *puVar9;
    puVar6[1] = uVar15;
    puVar6[2] = uVar12;
    puVar6[3] = uVar7;
    uVar15 = puVar9[5];
    uVar12 = puVar9[6];
    uVar7 = puVar9[7];
    puVar6[4] = puVar9[4];
    puVar6[5] = uVar15;
    puVar6[6] = uVar12;
    puVar6[7] = uVar7;
    puVar6 = (undefined4 *)((int)puVar6 + param_2);
    puVar9 = puVar10;
  } while (puVar10 != auStack_48);
  __s = (void *)(param_2 * 0x10 + 0x1e + (int)param_1);
  __n = 0x1e;
  puVar6 = param_1 + param_2 * 4;
  do {
    memcpy(puVar6,auStack_2a + -__n,__n);
    memset(__s,(uint)*param_3,0x20 - __n);
    bVar18 = __n != 0;
    __s = (void *)((int)__s + param_2 + -2);
    __n = __n - 2;
    puVar6 = (undefined4 *)((int)puVar6 + param_2);
  } while (bVar18);
  return;
}
