// 功能：统计九个诊断运行槽中非空、通过 0x8013178 且有关联数据的记录，在临界区内写回总数。
// 名称：FUN_08013b64
// 地址：0x8013b64
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

undefined4 FUN_08013b64(short *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  short sVar4;

  FUN_0803d674();
  if (DAT_20000738 == '\x02') {
    piVar3 = (int *)&DAT_20000754;
    sVar4 = 0;
    do {
      if ((((short)piVar3[1] != 0) && (iVar1 = FUN_08013178(piVar3), iVar1 != 0)) &&
         (*(int *)(*piVar3 + 0x1c) != 0)) {
        sVar4 = sVar4 + 1;
      }
      piVar3 = piVar3 + 4;
    } while (piVar3 != (int *)0x200007e4);
    *param_1 = sVar4;
    uVar2 = 0;
  }
  else {
    uVar2 = 1;
  }
  FUN_0803d6b8();
  return uVar2;
}
