// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0xa60、0xa64、0xffffffff，返回处理结果。
// 名称：FUN_ram_02dfb174
// 地址：0x2dfb174
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02dfb174(int param_1,uint *param_2,uint *param_3)

{
  uint uVar1;
  uint *puVar2;
  uint uVar3;
  uint uVar4;

  if ((*(int *)(param_1 + 0xa60) == 0) ||
     (puVar2 = *(uint **)(*(int *)(param_1 + 0xa64) + 0x10), puVar2 == (uint *)0x0)) {
    return 0xffffffff;
  }
  *param_2 = *puVar2 & 0xfffffe00;
  param_2[1] = puVar2[1];
  uVar3 = puVar2[3];
  *param_3 = puVar2[2];
  param_3[1] = uVar3;
  uVar1 = puVar2[3];
  uVar4 = *(uint *)(param_1 + 0xc);
  *(uint **)(param_1 + 0xa64) = puVar2;
  uVar3 = *(uint *)(param_1 + 8);
  if ((uVar1 < uVar4) || ((uVar4 == uVar1 && (puVar2[2] < uVar3)))) {
    uVar3 = puVar2[2];
    uVar4 = uVar1;
  }
  *(uint *)(param_1 + 0x20) = uVar3;
  uVar3 = *puVar2;
  *(uint *)(param_1 + 0x24) = uVar4;
  *(uint *)(param_1 + 0x748) = uVar3 & 0x1ff;
  *(undefined4 *)(param_1 + 0x74c) = 0;
  return 0;
}
