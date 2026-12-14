// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000b0814、FUN_000b0870、FUN_000b08ac，操作全局量 LAB_000b2cae，根据条件分支处理，包含循环遍历。
// 名称：FUN_000b2c7c
// 地址：0xb2c7c
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4
FUN_000b2c7c(undefined4 param_1,undefined4 param_2,undefined4 *param_3,byte *param_4,uint param_5)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  byte *pbVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  byte *pbVar9;
  int iVar10;
  byte *pbVar11;
  undefined4 local_38 [3];
  byte local_29 [21];

  puVar8 = local_38;
  iVar2 = FUN_000b0814();
  if (iVar2 == 0) {
    uVar3 = 0xffffffff;
  }
  else {
    puVar6 = param_3;
    do {
      puVar7 = puVar6 + 2;
      uVar3 = puVar6[1];
      *puVar8 = *puVar6;
      puVar8[1] = uVar3;
      puVar8 = puVar8 + 2;
      puVar6 = puVar7;
    } while (puVar7 != param_3 + 4);
LAB_000b2cae:
    if (param_5 != 0) {
      FUN_000b0870(iVar2,local_38,local_29 + 1);
      uVar4 = param_5;
      if (0xf < param_5) {
        uVar4 = 0x10;
      }
      pbVar5 = local_29;
      pbVar11 = param_4 + uVar4;
      pbVar9 = param_4;
      do {
        pbVar5 = pbVar5 + 1;
        param_4 = pbVar9 + 1;
        *pbVar9 = *pbVar9 ^ *pbVar5;
        pbVar9 = param_4;
      } while (param_4 != pbVar11);
      param_5 = param_5 - uVar4;
      iVar10 = 0x10;
      pbVar5 = local_29;
      do {
        bVar1 = *pbVar5;
        *pbVar5 = bVar1 + 1;
        if ((byte)(bVar1 + 1) != 0) break;
        iVar10 = iVar10 + -1;
        pbVar5 = pbVar5 + -1;
      } while (iVar10 != 0);
      goto LAB_000b2cae;
    }
    FUN_000b08ac(iVar2);
    uVar3 = 0;
  }
  return uVar3;
}
