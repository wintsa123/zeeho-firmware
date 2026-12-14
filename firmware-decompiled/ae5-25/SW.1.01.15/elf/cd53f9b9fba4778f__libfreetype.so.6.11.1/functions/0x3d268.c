// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0003d19c，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0003d268
// 地址：0x3d268
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

uint * FUN_0003d268(int param_1,uint *param_2)

{
  int iVar1;
  uint *puVar2;
  uint *puVar3;
  uint *puVar4;
  uint uVar5;

  uVar5 = *param_2;
  uVar5 = uVar5 << 0x18 | (uVar5 >> 8 & 0xff) << 0x10 | (uVar5 >> 0x10 & 0xff) << 8 | uVar5 >> 0x18;
  iVar1 = FUN_0003d19c(param_1,uVar5 + 1);
  if (iVar1 != 0) {
    return (uint *)0x0;
  }
  puVar2 = *(uint **)(param_1 + 0x20);
  if (uVar5 == 0) {
    puVar4 = puVar2;
  }
  else {
    iVar1 = (int)param_2 + 9;
    puVar3 = puVar2;
    do {
      puVar4 = puVar3 + 1;
      *puVar3 = (uint)*(byte *)(iVar1 + -4) << 8 | (uint)*(byte *)(iVar1 + -5) << 0x10 |
                (uint)*(byte *)(iVar1 + -3);
      iVar1 = iVar1 + 5;
      puVar3 = puVar4;
    } while (puVar4 != puVar2 + uVar5);
  }
  *puVar4 = 0;
  return puVar2;
}
