// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memmove、FUN_002f0be4、FUN_002f11d8、FUN_000af4f8、memset，操作全局量 DAT_004eda20、DAT_004ed920，根据条件分支处理，包含循环遍历。
// 名称：FUN_002f11f8
// 地址：0x2f11f8
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_002f11f8(int param_1,undefined4 param_2,int param_3,int param_4,int param_5,int param_6,
                 int param_7)

{
  sbyte sVar1;
  short sVar2;
  short *psVar3;
  int iVar4;
  char *pcVar5;
  char *pcVar6;
  uint uVar7;
  undefined2 *puVar8;
  int local_50;
  int local_40 [5];
  int local_2c;

  if (param_3 == 0) {
    local_40[1] = (int)(param_6 * (uint)*(ushort *)(&DAT_004eda20 + param_4 * 2)) >> 8;
    local_40[2] = (int)(param_6 * (uint)*(ushort *)(&DAT_004ed920 + param_5 * 2)) >> 8;
    local_40[0] = param_3;
    memmove((void *)(param_1 + 0x95a4),(void *)(param_1 + 0x95f4),0xd4);
    uVar7 = 1;
    local_50 = 0;
  }
  else {
    local_50 = param_1 + 0x96d0;
    param_3 = param_3 + 0x13;
    FUN_002f0be4(local_50,(void *)(param_1 + 0x95a4),param_3);
    iVar4 = FUN_002f11d8(param_1 + 4,local_50);
    local_40[0] = param_6 * iVar4 >> 0xc;
    local_40[1] = (int)(param_6 * (uint)*(ushort *)(&DAT_004eda20 + param_4 * 2)) >> 8;
    local_40[2] = (int)(param_6 * (uint)*(ushort *)(&DAT_004ed920 + param_5 * 2)) >> 8;
    memmove((void *)(param_1 + 0x95a4),(void *)(param_1 + 0x95f4),0xd4);
    if (param_3 == 0) {
      local_50 = 0;
    }
    uVar7 = (uint)(param_3 == 0);
  }
  local_40[3] = 0;
  param_4 = param_4 * 0x28;
  sVar2 = *(short *)(&DAT_004f0420 + (param_7 * 3 + uVar7 + 1) * 2);
  sVar1 = (&DAT_004f0320)[param_7];
  local_40[uVar7 + 3] =
       local_40[uVar7] * (int)*(short *)(&DAT_004f0420 + (param_7 * 3 + uVar7) * 2) >> sVar1;
  local_40[uVar7 + 4] = local_40[uVar7 + 1] * (int)sVar2 >> sVar1;
  if (uVar7 == 0) {
    local_2c = local_40[2] * *(short *)(&DAT_004f0424 + param_7 * 6) >> sVar1;
  }
  if (local_40[3] == 0) {
    pcVar6 = &UNK_004eef1f + param_4;
    pcVar5 = &UNK_004edb1f + param_5 * 0x28;
    puVar8 = (undefined2 *)(param_1 + 0x9676);
    do {
      pcVar5 = pcVar5 + 1;
      pcVar6 = pcVar6 + 1;
      puVar8 = puVar8 + 1;
      *puVar8 = (short)(local_40[4] * *pcVar6 + local_2c * *pcVar5 >> 0xc);
    } while (&UNK_004eef47 + param_4 != pcVar6);
  }
  else {
    pcVar5 = &UNK_004eef1f + param_4;
    pcVar6 = &UNK_004edb1f + param_5 * 0x28;
    psVar3 = (short *)(local_50 + -2);
    puVar8 = (undefined2 *)(param_1 + 0x9676);
    do {
      pcVar5 = pcVar5 + 1;
      psVar3 = psVar3 + 1;
      pcVar6 = pcVar6 + 1;
      puVar8 = puVar8 + 1;
      *puVar8 = (short)(local_2c * *pcVar6 + local_40[3] * *psVar3 + local_40[4] * *pcVar5 >> 0xc);
    } while ((short *)(local_50 + 0x4e) != psVar3);
  }
  *(undefined4 *)(param_1 + 0x9540) = *(undefined4 *)(param_1 + 0x9590);
  *(undefined4 *)(param_1 + 0x9548) = *(undefined4 *)(param_1 + 0x9598);
  *(undefined4 *)(param_1 + 0x954c) = *(undefined4 *)(param_1 + 0x959c);
  *(undefined4 *)(param_1 + 0x9544) = *(undefined4 *)(param_1 + 0x9594);
  *(undefined4 *)(param_1 + 0x9550) = *(undefined4 *)(param_1 + 0x95a0);
  iVar4 = FUN_000af4f8(param_1 + 0x9554,param_2,param_1 + 0x9678,0x28,10,1,0,0xfff);
  if (iVar4 == 0) {
    return;
  }
  memset((void *)(param_1 + 0x9540),0,100);
  return;
}
