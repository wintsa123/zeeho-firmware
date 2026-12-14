// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0xffff00ff、0x148、0x14a。
// 名称：FUN_00018420
// 地址：0x18420
// 组件：mmc_core.ko
// 反编译器：Ghidra 12.2

uint * FUN_00018420(int param_1,int param_2)

{
  uint *puVar1;
  uint *puVar2;

  puVar1 = *(uint **)(param_2 + 4);
  if ((puVar1 == (uint *)0x0) || (((*puVar1 & 0xffff00ff) == 0 && ((short)puVar1[1] == 0)))) {
    return (uint *)0x0;
  }
  while ((((puVar2 = puVar1, (char)*puVar2 != -1 && (*(char *)(param_1 + 0x148) != (char)*puVar2))
          || ((*(short *)((int)puVar2 + 2) != -1 &&
              (*(short *)(param_1 + 0x14a) != *(short *)((int)puVar2 + 2))))) ||
         ((((short)puVar2[1] != -1 && (*(short *)(param_1 + 0x14c) != (short)puVar2[1])) ||
          (puVar2 == (uint *)0x0))))) {
    puVar1 = puVar2 + 3;
    if (((puVar2[3] & 0xffff00ff) == 0) && ((short)puVar2[4] == 0)) {
      return (uint *)0x0;
    }
  }
  return puVar2;
}
