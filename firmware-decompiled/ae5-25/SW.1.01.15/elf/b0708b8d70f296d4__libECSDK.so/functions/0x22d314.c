// 功能：内部函数：作为内部辅助例程执行数据处理；调用 HintPreloadData，操作全局量 DAT_002eaf84，包含循环遍历，读写参数对象字段。
// 名称：FUN_0022d314
// 地址：0x22d314
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void FUN_0022d314(byte *param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  byte *pbVar10;
  byte *pbVar11;
  uint uVar12;
  int local_38;
  int local_34;

  local_38 = param_3 + 0x2f;
  local_34 = param_4;
  do {
    HintPreloadData(local_38);
    pbVar11 = (byte *)(local_38 + -0x20);
    uVar4 = (param_1[0xf] ^ *pbVar11) & 0xf0;
    iVar1 = ((param_1[0xf] ^ *pbVar11) & 0xf) * 0x10;
    iVar9 = param_2 + uVar4;
    iVar3 = param_2 + iVar1;
    uVar5 = *(uint *)(param_2 + iVar1);
    uVar12 = (uVar5 >> 4 | *(uint *)(iVar3 + 4) << 0x1c) ^ *(uint *)(param_2 + uVar4);
    uVar8 = *(uint *)(iVar9 + 4) ^ *(uint *)(iVar3 + 4) >> 4 ^
            *(uint *)(&DAT_002eaf84 + (*(uint *)(iVar3 + 8) & 0xf) * 4);
    uVar4 = (*(uint *)(iVar3 + 0xc) >> 4 | uVar5 << 0x1c) ^ *(uint *)(iVar9 + 0xc);
    uVar5 = (*(uint *)(iVar3 + 8) >> 4 | *(uint *)(iVar3 + 0xc) << 0x1c) ^ *(uint *)(iVar9 + 8);
    pbVar10 = param_1 + 0xf;
    do {
      pbVar10 = pbVar10 + -1;
      pbVar11 = pbVar11 + -1;
      iVar3 = ((*pbVar10 ^ *pbVar11) & 0xf) * 0x10;
      iVar1 = param_2 + iVar3;
      uVar2 = (*pbVar10 ^ *pbVar11) & 0xf0;
      iVar9 = param_2 + uVar2;
      uVar7 = (uVar12 >> 4 | uVar8 << 0x1c) ^ *(uint *)(param_2 + iVar3);
      uVar6 = (uVar5 >> 4 | uVar4 << 0x1c) ^ *(uint *)(iVar1 + 8);
      uVar8 = *(uint *)(iVar1 + 4) ^ uVar8 >> 4 ^ *(uint *)(&DAT_002eaf84 + (uVar5 & 0xf) * 4);
      uVar4 = (uVar4 >> 4 | uVar12 << 0x1c) ^ *(uint *)(iVar1 + 0xc);
      uVar12 = (uVar7 >> 4 | uVar8 << 0x1c) ^ *(uint *)(param_2 + uVar2);
      uVar5 = *(uint *)(iVar9 + 8) ^ (uVar6 >> 4 | uVar4 << 0x1c);
      uVar8 = *(uint *)(&DAT_002eaf84 + (uVar6 & 0xf) * 4) ^ uVar8 >> 4 ^ *(uint *)(iVar9 + 4);
      uVar4 = (uVar4 >> 4 | uVar7 << 0x1c) ^ *(uint *)(iVar9 + 0xc);
    } while (param_1 != pbVar10);
    param_1[3] = (byte)uVar8;
    param_1[1] = (byte)(uVar8 >> 0x10);
    local_38 = local_38 + 0x10;
    param_1[7] = (byte)uVar12;
    param_1[0xb] = (byte)uVar4;
    param_1[0xf] = (byte)uVar5;
    *param_1 = (byte)(uVar8 >> 0x18);
    param_1[2] = (byte)(uVar8 >> 8);
    param_1[5] = (byte)(uVar12 >> 0x10);
    param_1[4] = (byte)(uVar12 >> 0x18);
    param_1[6] = (byte)(uVar12 >> 8);
    param_1[10] = (byte)(uVar4 >> 8);
    param_1[8] = (byte)(uVar4 >> 0x18);
    param_1[9] = (byte)(uVar4 >> 0x10);
    local_34 = local_34 + -0x10;
    param_1[0xc] = (byte)(uVar5 >> 0x18);
    param_1[0xd] = (byte)(uVar5 >> 0x10);
    param_1[0xe] = (byte)(uVar5 >> 8);
  } while (local_34 != 0);
  return;
}
