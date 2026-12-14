// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008b0f4，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00098d64
// 地址：0x98d64
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

byte * FUN_00098d64(int *param_1,byte *param_2)

{
  int iVar1;
  byte bVar2;
  int iVar3;
  byte *pbVar4;
  byte *pbVar5;
  int iVar6;
  bool bVar7;

  if (*(int *)(*param_1 + 0x46c) != 0) {
    *param_2 = 1;
    iVar6 = *(int *)(*param_1 + 0x468);
    iVar3 = param_1[1];
    if ((*(int *)(iVar3 + 0x120) != 0) && (*(int *)(iVar3 + 300) != 0)) {
      iVar6 = iVar6 + 1;
    }
    if ((*(int *)(iVar3 + 0x138) != 0) && (*(int *)(iVar3 + 0x13c) != 0)) {
      iVar6 = iVar6 + 1;
    }
    if (((*(int *)(param_1[2] + 0x574) == 1) || (iVar3 = FUN_0008b0f4(), iVar3 == 2)) &&
       (*(int *)(param_1[2] + 0x574) != 3)) {
      bVar7 = (*(uint *)(param_1[2] + 0x180) & 0xc00) != 0;
      if (bVar7) {
        iVar6 = iVar6 + 1;
      }
    }
    else {
      bVar7 = false;
    }
    iVar3 = 0;
    if (7 < iVar6) {
      iVar6 = 8;
    }
    param_2[1] = (byte)iVar6;
    pbVar4 = param_2 + 2;
    while( true ) {
      pbVar5 = pbVar4;
      if ((*(int *)(*param_1 + 0x468) <= iVar3) || (iVar6 <= iVar3)) break;
      bVar2 = (byte)(*(int *)(*(int *)(*param_1 + 0x46c) + iVar3 * 8) / 5);
      *pbVar5 = bVar2;
      iVar1 = iVar3 * 8;
      iVar3 = iVar3 + 1;
      pbVar4 = pbVar5 + 1;
      if (*(int *)(*(int *)(*param_1 + 0x46c) + iVar1 + 4) << 0x1f < 0) {
        *pbVar5 = bVar2 | 0x80;
      }
    }
    pbVar4 = pbVar5;
    if (((*(int *)(param_1[1] + 0x120) != 0) && (*(int *)(param_1[1] + 300) != 0)) && (iVar3 < 8)) {
      iVar3 = iVar3 + 1;
      pbVar4 = pbVar5 + 1;
      *pbVar5 = 0xff;
    }
    pbVar5 = pbVar4;
    if ((*(int *)(param_1[1] + 0x138) != 0) && (*(int *)(param_1[1] + 0x13c) != 0)) {
      if (7 < iVar3) {
        return pbVar4;
      }
      iVar3 = iVar3 + 1;
      pbVar5 = pbVar4 + 1;
      *pbVar4 = 0xfe;
    }
    param_2 = pbVar5;
    if ((bVar7) && (iVar3 < 8)) {
      param_2 = pbVar5 + 1;
      *pbVar5 = 0xfb;
    }
  }
  return param_2;
}
