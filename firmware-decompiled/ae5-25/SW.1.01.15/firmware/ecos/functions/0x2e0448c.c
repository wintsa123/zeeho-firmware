// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e07a92、FUN_ram_02e076d4、FUN_ram_02e07912、FUN_ram_02e07942、FUN_ram_02e04190，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_ram_02e0448c
// 地址：0x2e0448c
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e0448c(int param_1)

{
  ushort uVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  undefined4 *puVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined4 uVar9;

  puVar8 = *(undefined4 **)(param_1 + 0x17c);
  uVar9 = puVar8[1];
  puVar2 = (undefined4 *)FUN_ram_02e07a92(*puVar8,0x20);
  if (puVar2 != (undefined4 *)0x0) {
    uVar3 = FUN_ram_02e076d4(uVar9);
    puVar2[2] = uVar3;
    FUN_ram_02e07912(puVar2 + 3,2,uVar9);
    uVar5 = puVar2[4];
    if (0x11 < uVar5) {
      FUN_ram_02e07942(puVar2 + 5,1,uVar9);
      FUN_ram_02e07912(puVar2 + 6,2,uVar9);
      puVar6 = (undefined4 *)puVar8[3];
      *puVar6 = puVar2;
      *puVar2 = puVar8 + 2;
      puVar2[1] = puVar6;
      puVar8[3] = puVar2;
      iVar4 = FUN_ram_02e04190(puVar8,0);
      if (iVar4 != 0) {
        uVar1 = *(ushort *)(iVar4 + 0x18);
        puVar6 = (undefined4 *)(iVar4 + 0x50);
        for (iVar7 = 0; iVar7 < (int)(uint)uVar1; iVar7 = iVar7 + 1) {
          if (puVar2[2] == *(int *)(*(int *)(iVar4 + 0x20) + iVar7 * 4)) {
            *puVar6 = puVar2;
          }
          puVar6 = puVar6 + 1;
        }
      }
      iVar4 = FUN_ram_02e04190(puVar8,1);
      if ((iVar4 != 0) &&
         (puVar2[2] == *(int *)(*(int *)(iVar4 + 0x20) + *(int *)(iVar4 + 0x24) * 4))) {
        *(undefined4 **)(iVar4 + 0x50) = puVar2;
      }
      FUN_ram_02e07792(uVar9,puVar2[4] + -0x12);
      return 0;
    }
    if (8 < uVar5) {
      FUN_ram_02e07792(uVar9,uVar5 - 8);
    }
  }
  FUN_ram_02e07abe(*puVar8,puVar2);
  return 0xffffffec;
}
