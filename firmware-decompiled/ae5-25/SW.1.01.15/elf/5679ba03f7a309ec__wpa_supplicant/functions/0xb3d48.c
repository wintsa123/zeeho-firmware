// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000208a8，使用字符串 "random_mix_pool"，并访问全局量 DAT_00172724，根据条件分支处理。
// 名称：FUN_000b3d48
// 地址：0xb3d48
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000b3d48(byte *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  byte *pbVar5;
  bool bVar6;

  FUN_000208a8(0,"random_mix_pool",param_1,param_2,param_4);
  bVar6 = false;
  uVar1 = DAT_00172724;
  uVar4 = DAT_00172728;
  pbVar5 = param_1;
  while (pbVar5 != param_1 + param_2) {
    bVar6 = uVar4 == 0;
    uVar4 = uVar4 - 1 & 0x1f;
    uVar3 = 0x20 - (uVar1 & 0x1f) & 0x1f;
    if (bVar6) {
      iVar2 = 0xe;
    }
    else {
      iVar2 = 7;
    }
    uVar1 = uVar1 + iVar2;
    uVar3 = ((uint)(*pbVar5 >> uVar3) | (uint)*pbVar5 << 0x20 - uVar3) ^
            *(uint *)(&DAT_0017272c + uVar4 * 4) ^
            *(uint *)(&DAT_0017272c + (uVar4 + 0x1a & 0x1f) * 4) ^
            *(uint *)(&DAT_0017272c + (uVar4 + 0x14 & 0x1f) * 4) ^
            *(uint *)(&DAT_0017272c + (uVar4 + 0xe & 0x1f) * 4) ^
            *(uint *)(&DAT_0017272c + (uVar4 + 7 & 0x1f) * 4) ^
            *(uint *)(&DAT_0017272c + (uVar4 + 1 & 0x1f) * 4);
    *(uint *)(&DAT_0017272c + uVar4 * 4) = *(uint *)(&DAT_001426d0 + (uVar3 & 7) * 4) ^ uVar3 >> 3;
    bVar6 = true;
    pbVar5 = pbVar5 + 1;
  }
  if (bVar6) {
    DAT_00172724 = uVar1;
    DAT_00172728 = uVar4;
  }
  return;
}
