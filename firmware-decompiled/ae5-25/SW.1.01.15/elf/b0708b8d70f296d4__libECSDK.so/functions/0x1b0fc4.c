// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001b0f90，操作全局量 DAT_003624ec、LAB_001b106a，根据条件分支处理，包含循环遍历。
// 名称：FUN_001b0fc4
// 地址：0x1b0fc4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int FUN_001b0fc4(undefined4 *param_1,uint param_2)

{
  int iVar1;
  undefined2 *puVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  undefined4 *puVar8;

  puVar8 = *(undefined4 **)param_1[4];
  if (puVar8 == (undefined4 *)0x0) {
    iVar6 = 0;
  }
  else {
    iVar6 = 0;
    iVar7 = 4;
    iVar4 = 0;
    do {
      iVar3 = (*DAT_003624ec)(1,0x20);
      if (iVar3 == 0) {
LAB_001b106a:
        FUN_001b0f90(iVar6);
        return 0;
      }
      iVar1 = (*DAT_003624e8)(*param_1);
      *(int *)(iVar3 + 0x14) = iVar1;
      if (iVar1 == 0) {
        (*DAT_003624e0)(iVar3,0x10);
        goto LAB_001b106a;
      }
      puVar2 = (undefined2 *)(*DAT_003624ec)(1);
      *(undefined2 **)(iVar3 + 0x18) = puVar2;
      if (puVar2 == (undefined2 *)0x0) {
        (*DAT_003624e0)(*(undefined4 *)(iVar3 + 0x14));
        (*DAT_003624e0)(iVar3);
        goto LAB_001b106a;
      }
      if (iVar6 == 0) {
        iVar6 = iVar3;
      }
      if (iVar4 != 0) {
        *(int *)(iVar4 + 0x1c) = iVar3;
      }
      iVar4 = param_1[2];
      *(undefined4 *)(iVar3 + 8) = 1;
      *(undefined4 *)(iVar3 + 0x10) = 0x10;
      *(int *)(iVar3 + 4) = iVar4;
      if (iVar4 == 2) {
        *(undefined4 *)(puVar2 + 2) = *puVar8;
        uVar5 = param_1[2];
        puVar2[1] = (ushort)((param_2 & 0xff) << 8) | (ushort)(param_2 >> 8) & 0xff;
        *puVar2 = (short)uVar5;
      }
      puVar8 = *(undefined4 **)(param_1[4] + iVar7);
      iVar7 = iVar7 + 4;
      iVar4 = iVar3;
    } while (puVar8 != (undefined4 *)0x0);
  }
  return iVar6;
}
