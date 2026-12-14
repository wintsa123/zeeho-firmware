// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001b8d8、VectorSignedToFloat，使用字符串 "20c:20e"，并访问全局量 DAT_0007e998，根据条件分支处理。
// 名称：FUN_00024dc8
// 地址：0x24dc8
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

undefined4 FUN_00024dc8(int param_1,int param_2)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  byte *pbVar5;
  uint in_fpscr;
  double dVar6;
  double dVar7;
  double dVar8;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  int local_18;
  int local_14;

  iVar2 = FUN_0001b8d8(param_1,"20c:20e",&local_24,&local_20);
  if (iVar2 != 2) {
    return 1;
  }
  pbVar5 = (byte *)(param_1 + 5);
  if (*(char *)(param_1 + 5) == ':') {
    iVar2 = FUN_0001b8d8(param_1 + 6,&DAT_0007e998,&local_1c);
    if (iVar2 != 1) {
      return 1;
    }
    pbVar5 = (byte *)(param_1 + 8);
    if ((*(char *)(param_1 + 8) == '.') &&
       ((int)((uint)(byte)(&DAT_000841c0)[*(byte *)(param_1 + 9)] << 0x1d) < 0)) {
      dVar7 = 1.0;
      pbVar5 = (byte *)(param_1 + 9);
      dVar8 = 0.0;
      uVar4 = (uint)*(byte *)(param_1 + 9);
      do {
        pbVar5 = pbVar5 + 1;
        dVar6 = (double)VectorSignedToFloat(uVar4,(byte)(in_fpscr >> 0x16) & 3);
        dVar7 = dVar7 * 10.0;
        dVar8 = (dVar6 + dVar8 * 10.0) - 48.0;
        uVar4 = (uint)*pbVar5;
      } while ((int)((uint)(byte)(&DAT_000841c0)[*pbVar5] << 0x1d) < 0);
      dVar6 = (double)VectorSignedToFloat(local_1c,(byte)(in_fpscr >> 0x16) & 3);
      dVar6 = dVar6 + dVar8 / dVar7;
    }
    else {
      dVar6 = (double)VectorSignedToFloat(local_1c,(byte)(in_fpscr >> 0x16) & 3);
      dVar6 = dVar6 + 0.0;
    }
  }
  else {
    dVar6 = 0.0;
    local_1c = 0;
  }
  *(double *)(param_2 + 0x20) = dVar6;
  *(undefined1 *)(param_2 + 0x2a) = 0;
  *(undefined1 *)(param_2 + 0x29) = 1;
  *(undefined4 *)(param_2 + 0x14) = local_24;
  *(undefined4 *)(param_2 + 0x18) = local_20;
  bVar1 = (&DAT_000841c0)[*pbVar5];
  while ((int)((uint)bVar1 << 0x1f) < 0) {
    pbVar5 = pbVar5 + 1;
    bVar1 = (&DAT_000841c0)[*pbVar5];
  }
  *(undefined4 *)(param_2 + 0x1c) = 0;
  bVar1 = *pbVar5;
  if (bVar1 == 0x2d) {
    iVar2 = -1;
LAB_00024e60:
    iVar3 = FUN_0001b8d8(pbVar5 + 1,&DAT_0007e994,&local_18,&local_14);
    if (iVar3 != 2) {
      return 1;
    }
    pbVar5 = pbVar5 + 6;
    *(int *)(param_2 + 0x1c) = iVar2 * (local_18 * 0x3c + local_14);
  }
  else {
    if (bVar1 == 0x2b) {
      iVar2 = 1;
      goto LAB_00024e60;
    }
    if ((bVar1 & 0xdf) != 0x5a) goto LAB_00024e40;
    pbVar5 = pbVar5 + 1;
  }
  bVar1 = (&DAT_000841c0)[*pbVar5];
  while ((int)((uint)bVar1 << 0x1f) < 0) {
    pbVar5 = pbVar5 + 1;
    bVar1 = (&DAT_000841c0)[*pbVar5];
  }
  *(undefined1 *)(param_2 + 0x2c) = 1;
  bVar1 = *pbVar5;
LAB_00024e40:
  if (bVar1 == 0) {
    *(bool *)(param_2 + 0x2b) = *(int *)(param_2 + 0x1c) != 0;
    return 0;
  }
  return 1;
}
