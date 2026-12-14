// 功能：实现 ecMap_set：设置、写入或发送数据；调用 FUN_0016f8f4、malloc、__strdup、FUN_0016f840、FUN_0016f8cc，操作全局量 DAT_00001505，根据条件分支处理，包含循环遍历。
// 名称：ecMap_set
// 地址：0x16f9f4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined4 ecMap_set(int *param_1,byte *param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  int *piVar2;
  uint *puVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  undefined1 *puVar7;
  uint uVar8;

  piVar2 = (int *)FUN_0016f8f4(param_1,param_1 + 1,param_2,param_4,param_4);
  if (piVar2 != (int *)0x0) {
    (*(code *)param_1[5])(*piVar2 + 8,param_3);
    return 0;
  }
  puVar3 = malloc(0x14);
  if (puVar3 == (uint *)0x0) {
    return 0xffffffff;
  }
  uVar4 = __strdup(param_2);
  bVar1 = *param_2;
  puVar7 = &DAT_00001505;
  puVar3[1] = uVar4;
  while (bVar1 != 0) {
    puVar7 = (undefined1 *)((int)puVar7 * 0x21 ^ (uint)bVar1);
    param_2 = param_2 + 1;
    bVar1 = *param_2;
  }
  *puVar3 = (uint)puVar7;
  uVar4 = (*(code *)param_1[4])(param_3);
  uVar6 = param_1[2];
  uVar8 = param_1[1];
  puVar3[2] = uVar4;
  puVar3[4] = 0;
  if (uVar8 <= uVar6) {
    iVar5 = uVar8 << 1;
    if (uVar8 == 0) {
      iVar5 = 1;
    }
    iVar5 = FUN_0016f840(param_1,iVar5);
    if (iVar5 != 0) {
      FUN_0016f8cc(param_1 + 3,puVar3);
      return 0xffffffff;
    }
    uVar8 = param_1[1];
    uVar6 = param_1[2];
  }
  iVar5 = *param_1;
  uVar4 = uVar8 - 1 & *puVar3;
  puVar3[4] = *(uint *)(iVar5 + uVar4 * 4);
  *(uint **)(iVar5 + uVar4 * 4) = puVar3;
  param_1[2] = uVar6 + 1;
  return 0;
}
