// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000337a0、FUN_00060558、FUN_00033dac，使用字符串 "DPP: Build Authentication Response"，并访问全局量 DAT_000d02f4，根据条件分支处理。
// 名称：FUN_00060bd4
// 地址：0x60bd4
// 组件：hostapd
// 反编译器：Ghidra 12.2

undefined4 FUN_00060bd4(int param_1,undefined4 param_2)

{
  uint uVar1;
  uint *puVar2;
  uint *puVar3;
  uint *puVar4;
  uint *puVar5;
  int iVar6;
  uint *puVar7;
  int iVar8;
  uint local_40 [6];
  undefined4 local_28;
  uint uStack_24;

  if (*(int *)(param_1 + 0x14) != 0) {
    FUN_000337a0(2,"DPP: Build Authentication Response");
    puVar3 = *(uint **)(param_1 + 0x10);
    iVar6 = *(int *)(param_1 + 0x14);
    puVar7 = (uint *)(iVar6 + 0xb0);
    if (puVar3 != (uint *)0x0) {
      puVar3 = puVar3 + 0x2c;
    }
    iVar8 = param_1 + 0x5e;
    if (DAT_000d02f4 == 0x11) {
      FUN_000337a0(3,"DPP: TESTING - no R-Bootstrap Key Hash");
      puVar7 = (uint *)0x0;
    }
    else if (DAT_000d02f4 == 0x46) {
      FUN_000337a0(3,"DPP: TESTING - invalid R-Bootstrap Key Hash");
      puVar2 = local_40;
      do {
        puVar4 = puVar7 + 2;
        uVar1 = puVar7[1];
        *puVar2 = *puVar7;
        puVar2[1] = uVar1;
        puVar2 = puVar2 + 2;
        puVar7 = puVar4;
      } while (puVar4 != (uint *)(iVar6 + 0xd0));
      uStack_24 = uStack_24 ^ 0x1000000;
      puVar7 = local_40;
    }
    else if (DAT_000d02f4 == 0x12) {
      FUN_000337a0(3,"DPP: TESTING - no I-Bootstrap Key Hash");
      puVar3 = (uint *)0x0;
    }
    else if (DAT_000d02f4 == 0x47) {
      FUN_000337a0(3,"DPP: TESTING - invalid I-Bootstrap Key Hash");
      if (puVar3 == (uint *)0x0) {
        local_40[1] = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
        local_40[2] = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
        local_40[3] = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
        local_40[0] = 0;
        local_40[4] = 0;
        local_28 = 0;
        local_40[5] = local_40[1];
        uStack_24 = local_40[1];
      }
      else {
        puVar2 = local_40;
        puVar4 = puVar3;
        do {
          puVar5 = puVar4 + 2;
          uVar1 = puVar4[1];
          *puVar2 = *puVar4;
          puVar2[1] = uVar1;
          puVar2 = puVar2 + 2;
          puVar4 = puVar5;
        } while (puVar5 != puVar3 + 8);
      }
      puVar3 = local_40;
      uStack_24 = uStack_24 ^ 0x1000000;
    }
    else if (DAT_000d02f4 == 0x10) {
      FUN_000337a0(3,"DPP: TESTING - no Status");
      param_2 = 0xff;
    }
    else if (DAT_000d02f4 == 0x15) {
      FUN_000337a0(3,"DPP: TESTING - no I-nonce");
      iVar8 = 0;
    }
    iVar6 = FUN_00060558(param_1,param_2,0,*(undefined4 *)(*(int *)(param_1 + 0xc) + 0xc),puVar7,
                         puVar3,0,iVar8,0,0,param_1 + 0x268);
    if (iVar6 != 0) {
      FUN_00033dac(*(undefined4 *)(param_1 + 0xf4));
      *(int *)(param_1 + 0xf4) = iVar6;
      return 0;
    }
  }
  return 0xffffffff;
}
