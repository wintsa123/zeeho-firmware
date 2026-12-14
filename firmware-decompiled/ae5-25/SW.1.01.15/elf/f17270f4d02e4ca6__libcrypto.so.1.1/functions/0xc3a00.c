// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000c2eb0、FUN_000c39f8、FUN_000c25a0、FUN_000c3838、FUN_000c3278，操作全局量 DAT_00190440、DAT_001903d0，根据条件分支处理，包含循环遍历。
// 名称：FUN_000c3a00
// 地址：0xc3a00
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void FUN_000c3a00(uint *param_1,int param_2,uint param_3)

{
  byte *pbVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint *puVar7;
  uint *puVar8;
  uint local_98 [14];
  uint auStack_60 [15];

  if (param_3 == 0) {
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
    param_1[3] = 0;
    param_1[4] = 0;
    param_1[5] = 0;
    param_1[6] = 0;
    param_1[7] = 0;
    param_1[8] = 0;
    param_1[9] = 0;
    param_1[10] = 0;
    param_1[0xb] = 0;
    param_1[0xc] = 0;
    param_1[0xd] = 0;
    return;
  }
  uVar4 = 0;
  uVar6 = (param_3 / 0x38) * 0x38;
  if (param_3 == uVar6) {
    uVar6 = param_3 - 0x38;
  }
  puVar7 = local_98;
  do {
    if (uVar4 < param_3 - uVar6) {
      uVar5 = 0;
      pbVar1 = (byte *)(uVar6 + uVar4 + param_2);
      uVar2 = 0;
      do {
        uVar3 = uVar2 + 1;
        uVar4 = uVar4 + 1;
        uVar5 = uVar5 | (uint)*pbVar1 << ((uVar2 & 0x1f) << 3);
        pbVar1 = pbVar1 + 1;
        uVar2 = uVar3;
      } while (uVar4 < param_3 - uVar6 && uVar3 < 4);
    }
    else {
      uVar5 = 0;
    }
    puVar8 = puVar7 + 1;
    *puVar7 = uVar5;
    puVar7 = puVar8;
  } while (auStack_60 != puVar8);
  if (param_3 == 0x38) {
    FUN_000c2eb0(param_1,local_98,&DAT_00190440);
    FUN_000c39f8(local_98);
  }
  else {
    if (uVar6 != 0) {
      do {
        uVar6 = uVar6 - 0x38;
        FUN_000c25a0(local_98,local_98,&DAT_001903d0);
        FUN_000c3838(auStack_60,param_2 + uVar6);
        FUN_000c3278(local_98,local_98,auStack_60);
      } while (uVar6 != 0);
    }
    *param_1 = local_98[0];
    param_1[1] = local_98[1];
    param_1[2] = local_98[2];
    param_1[3] = local_98[3];
    param_1[4] = local_98[4];
    param_1[5] = local_98[5];
    param_1[6] = local_98[6];
    param_1[7] = local_98[7];
    param_1[8] = local_98[8];
    param_1[9] = local_98[9];
    param_1[10] = local_98[10];
    param_1[0xb] = local_98[0xb];
    param_1[0xc] = local_98[0xc];
    param_1[0xd] = local_98[0xd];
    FUN_000c39f8(local_98);
    FUN_000c39f8(auStack_60);
  }
  return;
}
