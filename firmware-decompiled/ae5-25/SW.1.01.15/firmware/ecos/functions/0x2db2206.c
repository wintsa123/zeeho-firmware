// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d10ba6，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02db2206
// 地址：0x2db2206
// 组件：eCos
// 反编译器：Ghidra 12.2

uint FUN_ram_02db2206(int param_1,undefined4 param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;

  uVar2 = *(uint *)(param_1 + 0x578) - *(int *)(param_1 + 0x588);
  if ((*(int *)(param_1 + 0x57c) - *(int *)(param_1 + 0x58c) ==
       (uint)(*(uint *)(param_1 + 0x578) < uVar2)) && (uVar2 < param_3)) {
    param_3 = uVar2;
  }
  FUN_ram_02d10ba6(param_2,*(int *)(param_1 + 0x588) + *(int *)(param_1 + 0x95c),param_3);
  uVar2 = *(uint *)(param_1 + 0x588);
  uVar1 = uVar2 + param_3;
  *(uint *)(param_1 + 0x588) = uVar1;
  *(uint *)(param_1 + 0x58c) = *(int *)(param_1 + 0x58c) + (uint)(uVar1 < uVar2);
  return param_3;
}
