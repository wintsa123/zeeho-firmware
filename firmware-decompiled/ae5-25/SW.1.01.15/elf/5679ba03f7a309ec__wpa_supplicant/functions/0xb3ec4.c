// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000204c8、FUN_000250fc、FUN_000208a8、FUN_000b128c、FUN_000b3d48，使用字符串 "Get randomness: len=%u entropy=%u"，并访问全局量 DAT_001727b0，根据条件分支处理。
// 名称：FUN_000b3ec4
// 地址：0xb3ec4
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_000b3ec4(byte *param_1,uint param_2)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  byte *pbVar3;
  uint uVar4;
  uint *puVar5;
  int iVar6;
  uint uVar7;
  byte *pbVar9;
  byte *pbVar8;
  uint local_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  uint local_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  uint local_6c;
  undefined4 auStack_68 [17];

  FUN_000204c8(1,"Get randomness: len=%u entropy=%u",param_2,DAT_001727b0);
  uVar1 = FUN_000250fc(param_1,param_2);
  FUN_000208a8(0,"random from os_get_random",param_1,param_2);
  pbVar8 = param_1;
  for (uVar7 = param_2; uVar7 != 0; uVar7 = uVar7 - uVar4) {
    FUN_000b128c(&DAT_001727b8,0x14,&DAT_0017272c,0x80,&local_7c);
    iVar6 = 0;
    FUN_000b3d48(&local_7c,0x14);
    puVar2 = auStack_68;
    do {
      uVar4 = DAT_00172728 - iVar6;
      iVar6 = iVar6 + 1;
      *puVar2 = *(undefined4 *)(&DAT_0017272c + (uVar4 & 0x1f) * 4);
      puVar2 = puVar2 + 1;
    } while (iVar6 != 0x10);
    FUN_000b128c(&DAT_001727b8,0x14,auStack_68,0x40,&local_7c);
    local_8c = local_7c ^ local_6c;
    uStack_88 = uStack_78;
    uStack_84 = uStack_74;
    uStack_80 = uStack_70;
    local_7c = local_8c;
    FUN_000208a8(0,"random from internal pool",&local_8c,0x10);
    uVar4 = uVar7;
    if (0xf < uVar7) {
      uVar4 = 0x10;
    }
    pbVar3 = pbVar8 + uVar4;
    puVar5 = &local_8c;
    pbVar9 = pbVar8;
    do {
      pbVar8 = pbVar9 + 1;
      *pbVar9 = (byte)*puVar5 ^ *pbVar9;
      puVar5 = (uint *)((int)puVar5 + 1);
      pbVar9 = pbVar8;
    } while (pbVar8 != pbVar3);
  }
  FUN_000208a8(0,"mixed random",param_1,param_2);
  iVar6 = 0;
  if (param_2 <= DAT_001727b0) {
    iVar6 = DAT_001727b0 - param_2;
  }
  DAT_001727b0 = iVar6;
  return uVar1;
}
