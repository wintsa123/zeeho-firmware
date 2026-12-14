// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0000a172、FUN_00024f54、FUN_00023d34、FUN_00024024、CARRY4，操作全局量 DAT_0003ef48、DAT_0003e628，根据条件分支处理，包含循环遍历。
// 名称：FUN_00025230
// 地址：0x25230
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

void FUN_00025230(int param_1,uint *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;

  iVar1 = param_3 * 0x60 + param_1;
  iVar5 = iVar1 + 0xe0;
  FUN_0000a172(iVar5);
  uVar7 = *(uint *)(DAT_0003ef48 + param_3 * 4) >> (param_2[3] & 0xff);
  for (uVar6 = 0; uVar6 != uVar7; uVar6 = uVar6 + 1) {
    iVar2 = *(int *)(iVar1 + 0xe4);
    if ((iVar2 == 0) || (*(int *)(iVar2 + 8) == 0)) {
      iVar2 = FUN_00024f54(param_1,iVar5);
    }
    else {
      iVar2 = FUN_00023d34(iVar2,&DAT_0003e628 + param_3 * 0x10);
    }
    if (iVar2 == 0) break;
    if (DAT_0003e3d4 != '\0') {
      FUN_00024024(iVar2,&DAT_0003e628 + param_3 * 0x10);
    }
    *(int *)(param_2[5] + ((uVar7 + 0x3fffffff) - uVar6) * 4) = iVar2;
  }
  uVar4 = *(uint *)(iVar1 + 0x110);
  *(uint *)(iVar1 + 0xf8) = (&DAT_0003e628)[param_3 * 0x10] * uVar6 + *(int *)(iVar1 + 0xf8);
  uVar7 = *(uint *)(iVar1 + 0x100);
  *(uint *)(iVar1 + 0x100) = uVar7 + uVar6;
  *(uint *)(iVar1 + 0x104) = *(int *)(iVar1 + 0x104) + (uint)CARRY4(uVar7,uVar6);
  uVar7 = *param_2;
  uVar3 = param_2[1];
  *(uint *)(iVar1 + 0x110) = uVar7 + uVar4;
  *(uint *)(iVar1 + 0x114) = uVar3 + *(int *)(iVar1 + 0x114) + (uint)CARRY4(uVar7,uVar4);
  uVar7 = *(uint *)(iVar1 + 0x118);
  *(uint *)(iVar1 + 0x118) = uVar7 + 1;
  *(uint *)(iVar1 + 0x11c) = *(int *)(iVar1 + 0x11c) + (uint)(0xfffffffe < uVar7);
  *param_2 = 0;
  param_2[1] = 0;
  FUN_0000a2b6(iVar5);
  param_2[4] = uVar6;
  return;
}
