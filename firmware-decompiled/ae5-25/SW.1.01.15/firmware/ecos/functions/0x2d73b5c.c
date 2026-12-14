// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d73ab2、FUN_ram_02d1adfc、FUN_ram_02d739fa、FUN_ram_02d1b5be、FUN_ram_02d1b5ec，操作全局量 LAB_ram_02d73bf2，根据条件分支处理，包含循环遍历。
// 名称：FUN_ram_02d73b5c
// 地址：0x2d73b5c
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d73b5c(int param_1)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int unaff_gp;

  if ((*(int *)(unaff_gp + -0x2544) == 0) && (iVar1 = FUN_ram_02d73ab2(), iVar1 < 0)) {
    return;
  }
  FUN_ram_02d1adfc(*(undefined4 *)(unaff_gp + -0x2544),0xffffffff);
  iVar1 = FUN_ram_02d739fa(param_1);
  if (iVar1 != 0) {
    puVar5 = (undefined4 *)(iVar1 + 8);
    do {
      puVar4 = (undefined4 *)*puVar5;
      while (puVar4 != (undefined4 *)0x0) {
        puVar6 = (undefined4 *)puVar4[3];
        if (*(char *)(puVar4 + 2) == '\0') {
          FUN_ram_02d1b5be(*puVar4);
        }
        else {
          FUN_ram_02d1b5ec(*puVar4);
        }
        FUN_ram_02d1b5be(puVar4);
        puVar4 = puVar6;
      }
      *puVar5 = 0;
      puVar5 = puVar5 + 1;
    } while (puVar5 != (undefined4 *)(iVar1 + 0x108));
  }
  piVar2 = (int *)0x0;
  piVar3 = *(int **)(unaff_gp + -0x2540);
  do {
    if (piVar3 == (int *)0x0) {
LAB_ram_02d73bf2:
      FUN_ram_02d1adb8(*(undefined4 *)(unaff_gp + -0x2544));
      FUN_ram_02d1b5be(param_1);
      return;
    }
    if (*piVar3 == param_1) {
      if (piVar2 == (int *)0x0) {
        *(int *)(unaff_gp + -0x2540) = (*(int **)(unaff_gp + -0x2540))[0x42];
      }
      else {
        piVar2[0x42] = piVar3[0x42];
      }
      FUN_ram_02d1b5be(piVar3);
      goto LAB_ram_02d73bf2;
    }
    piVar2 = piVar3;
    piVar3 = (int *)piVar3[0x42];
  } while( true );
}
