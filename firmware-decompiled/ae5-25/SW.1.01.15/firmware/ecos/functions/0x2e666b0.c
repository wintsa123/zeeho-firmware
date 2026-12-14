// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e68ba6、FUN_ram_02e687de、FUN_ram_02e68bd6、FUN_ram_02e687ea、FUN_ram_02e68bbe，操作全局量 LAB_ram_02e66760，根据条件分支处理，包含循环遍历。
// 名称：FUN_ram_02e666b0
// 地址：0x2e666b0
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e666b0(int param_1,undefined1 *param_2,uint *param_3)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;

  piVar6 = *(int **)(param_1 + 0x14);
  iVar5 = *piVar6;
  FUN_ram_02e68ba6(piVar6 + 0x23);
  uVar4 = 0;
  piVar6[0x29] = 0;
  if (piVar6[0x1e] == 0) {
    for (puVar2 = param_2; (uint)((int)puVar2 - (int)param_2) < *param_3; puVar2 = puVar2 + 1) {
      uVar1 = (**(code **)(iVar5 + 4))(piVar6,*(code **)(iVar5 + 4));
      *puVar2 = uVar1;
    }
    uVar3 = 0;
  }
  else {
    FUN_ram_02e687de();
    do {
      while( true ) {
        if (*param_3 <= uVar4) {
          uVar3 = 0;
          goto LAB_ram_02e66760;
        }
        if (piVar6[0x1f] < 1) break;
        *param_2 = *(undefined1 *)(piVar6[0x1b] + piVar6[0x1d]);
        iVar5 = piVar6[0x1d];
        piVar6[0x1d] = iVar5 + 1;
        if (iVar5 + 1 == piVar6[0x1e]) {
          piVar6[0x1d] = 0;
        }
        uVar4 = uVar4 + 1;
        piVar6[0x1f] = piVar6[0x1f] + -1;
        param_2 = param_2 + 1;
      }
      piVar6[0x28] = 1;
      iVar5 = FUN_ram_02e68bd6(piVar6 + 0x21);
      if (iVar5 == 0) {
        piVar6[0x29] = 1;
      }
    } while (piVar6[0x29] == 0);
    *param_3 = uVar4;
    piVar6[0x29] = 0;
    piVar6[0x28] = 0;
    uVar3 = 0xfffffffc;
LAB_ram_02e66760:
    FUN_ram_02e687ea();
  }
  FUN_ram_02e68bbe(piVar6 + 0x23);
  return uVar3;
}
