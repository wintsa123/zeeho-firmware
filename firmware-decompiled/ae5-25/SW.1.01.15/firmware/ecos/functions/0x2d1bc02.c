// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d1bb36、FUN_ram_02e68a86、FUN_ram_02d1bb26，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_ram_02d1bc02
// 地址：0x2d1bc02
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d1bc02(undefined4 *param_1)

{
  undefined4 uVar1;
  int *piVar2;
  undefined4 *puVar3;
  uint uVar4;
  int *piVar5;

  if (param_1 == (undefined4 *)0x0) {
    return 3;
  }
  piVar5 = (int *)*param_1;
  if ((piVar5 == (int *)0x0) || (*piVar5 != 0x494e5452)) {
    return 3;
  }
  uVar1 = FUN_ram_02d1bb36();
  if ((*(char *)((int)piVar5 + 0x25) == '\x01') || (*(byte *)(piVar5 + 9) == 1)) {
    if ((undefined4 *)piVar5[0xb] == param_1) {
      *(undefined1 *)((int)param_1 + 0x15) = 0;
      FUN_ram_02e68a86(piVar5[10]);
      uVar4 = 0;
    }
    else {
      uVar4 = (uint)*(byte *)(piVar5 + 9);
    }
  }
  else {
    piVar2 = piVar5 + 0xb;
    for (uVar4 = 0; uVar4 < *(byte *)(piVar5 + 9); uVar4 = uVar4 + 1) {
      puVar3 = (undefined4 *)*piVar2;
      piVar2 = piVar2 + 1;
      if (puVar3 == param_1) {
        *(undefined1 *)((int)param_1 + 0x15) = 0;
        break;
      }
    }
  }
  if (uVar4 == *(byte *)(piVar5 + 9)) {
    FUN_ram_02d1bb26(uVar1);
    return 4;
  }
  FUN_ram_02d1bb26(uVar1);
  return 0;
}
