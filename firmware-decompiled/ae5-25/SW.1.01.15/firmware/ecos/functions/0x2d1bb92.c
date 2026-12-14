// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d1bb36、FUN_ram_02d1bb26、FUN_ram_02e68a92，操作全局量 LAB_ram_02d1bbda，根据条件分支处理，包含循环遍历。
// 名称：FUN_ram_02d1bb92
// 地址：0x2d1bb92
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d1bb92(undefined4 *param_1)

{
  undefined4 uVar1;
  int *piVar2;
  undefined4 *puVar3;
  int *piVar4;
  uint uVar5;

  if (param_1 == (undefined4 *)0x0) {
    return 3;
  }
  piVar4 = (int *)*param_1;
  if ((piVar4 == (int *)0x0) || (*piVar4 != 0x494e5452)) {
    return 3;
  }
  uVar1 = FUN_ram_02d1bb36();
  uVar5 = 0;
  piVar2 = piVar4 + 0xb;
  do {
    if (*(byte *)(piVar4 + 9) <= uVar5) {
LAB_ram_02d1bbda:
      if (uVar5 == *(byte *)(piVar4 + 9)) {
        FUN_ram_02d1bb26(uVar1);
        return 4;
      }
      FUN_ram_02d1bb26(uVar1);
      return 0;
    }
    puVar3 = (undefined4 *)*piVar2;
    piVar2 = piVar2 + 1;
    if (puVar3 == param_1) {
      *(undefined1 *)((int)param_1 + 0x15) = 1;
      FUN_ram_02e68a92(piVar4[10]);
      goto LAB_ram_02d1bbda;
    }
    uVar5 = uVar5 + 1;
  } while( true );
}
