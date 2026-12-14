// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000b2d52、FUN_000b2944、memcpy、FUN_00025314、FUN_000202fa，操作全局量 DAT_0013f835，根据条件分支处理，包含循环遍历。
// 名称：FUN_000b2978
// 地址：0xb2978
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_000b2978(undefined4 param_1,undefined4 param_2,int param_3,int param_4,int param_5,
                undefined4 param_6)

{
  int iVar1;
  byte *pbVar2;
  byte *pbVar3;
  uint uVar4;
  byte *pbVar5;
  byte *pbVar6;
  undefined1 *extraout_r3;
  undefined1 *puVar7;
  uint *puVar8;
  size_t __n;
  undefined4 *puVar9;
  byte *local_50;
  undefined4 local_4c;
  byte abStack_48 [16];
  byte local_38 [4];
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined1 auStack_28 [4];

  local_50 = &DAT_0013f835;
  local_4c = 0x10;
  iVar1 = FUN_000b2d52(param_1,param_2,1,&local_50,&local_4c,abStack_48);
  if (iVar1 == 0) {
    uVar4 = 0;
    while( true ) {
      puVar9 = (undefined4 *)(param_4 + uVar4 * 4);
      puVar8 = (uint *)(param_5 + uVar4 * 4);
      if (param_3 - 1U <= uVar4) break;
      iVar1 = FUN_000b2d52(param_1,param_2,1,puVar9,puVar8,local_38);
      if (iVar1 != 0) {
        return iVar1;
      }
      FUN_000b2944(abStack_48);
      iVar1 = 0x10;
      pbVar2 = local_38;
      pbVar3 = abStack_48;
      do {
        iVar1 = iVar1 + -1;
        *pbVar3 = *pbVar2 ^ *pbVar3;
        pbVar2 = pbVar2 + 1;
        pbVar3 = pbVar3 + 1;
      } while (iVar1 != 0);
      uVar4 = uVar4 + 1;
    }
    if (*puVar8 < 0x10) {
      FUN_000b2944(abStack_48);
      __n = *puVar8;
      uStack_34 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      uStack_30 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      uStack_2c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      local_38[0] = 0;
      local_38[1] = 0;
      local_38[2] = 0;
      local_38[3] = 0;
      memcpy(local_38,(void *)*puVar9,__n);
      puVar7 = extraout_r3;
      if (__n < 0x10) {
        puVar7 = auStack_28;
      }
      iVar1 = 0x10;
      if (__n < 0x10) {
        puVar7[__n - 0x10] = 0x80;
      }
      pbVar2 = abStack_48;
      pbVar3 = local_38;
      do {
        iVar1 = iVar1 + -1;
        *pbVar2 = *pbVar3 ^ *pbVar2;
        pbVar2 = pbVar2 + 1;
        pbVar3 = pbVar3 + 1;
      } while (iVar1 != 0);
      local_50 = abStack_48;
      local_4c = 0x10;
      iVar1 = FUN_000b2d52(param_1,param_2,1,&local_50,&local_4c,param_6);
    }
    else {
      pbVar2 = (byte *)FUN_00025314(*puVar9);
      if (pbVar2 == (byte *)0x0) {
        iVar1 = -0xc;
      }
      else {
        uVar4 = *puVar8;
        if (0xf < (int)uVar4) {
          pbVar3 = abStack_48;
          pbVar5 = pbVar2 + (uVar4 - 0x10);
          do {
            pbVar6 = pbVar5 + 1;
            *pbVar5 = *pbVar5 ^ *pbVar3;
            pbVar3 = pbVar3 + 1;
            pbVar5 = pbVar6;
          } while (pbVar2 + uVar4 != pbVar6);
        }
        local_50 = pbVar2;
        iVar1 = FUN_000b2d52(param_1,param_2,1,&local_50,puVar8,param_6);
        FUN_000202fa(pbVar2,*puVar8);
      }
    }
  }
  return iVar1;
}
