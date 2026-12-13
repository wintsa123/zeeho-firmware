// 功能：功能未能确认；函数体调用了 FUN_0003380c。
// 名称：FUN_00077de0
// 地址：0x77de0
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_00077de0(byte *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  byte *pbVar5;
  bool bVar6;

  FUN_0003380c(0,"random_mix_pool",param_1,param_2,param_4);
  bVar6 = false;
  uVar1 = DAT_000d0324;
  uVar4 = DAT_000d0328;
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
            *(uint *)(&DAT_000d032c + uVar4 * 4) ^
            *(uint *)(&DAT_000d032c + (uVar4 + 0x1a & 0x1f) * 4) ^
            *(uint *)(&DAT_000d032c + (uVar4 + 0x14 & 0x1f) * 4) ^
            *(uint *)(&DAT_000d032c + (uVar4 + 0xe & 0x1f) * 4) ^
            *(uint *)(&DAT_000d032c + (uVar4 + 7 & 0x1f) * 4) ^
            *(uint *)(&DAT_000d032c + (uVar4 + 1 & 0x1f) * 4);
    *(uint *)(&DAT_000d032c + uVar4 * 4) = *(uint *)(&DAT_000b75c0 + (uVar3 & 7) * 4) ^ uVar3 >> 3;
    bVar6 = true;
    pbVar5 = pbVar5 + 1;
  }
  if (bVar6) {
    DAT_000d0324 = uVar1;
    DAT_000d0328 = uVar4;
  }
  return;
}
