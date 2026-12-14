// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d10cc4，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_ram_02e22e72
// 地址：0x2e22e72
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e22e72(undefined1 *param_1,uint param_2,uint *param_3)

{
  undefined1 uVar1;
  uint uVar2;
  uint uVar3;
  undefined8 uVar4;

  if (8 < param_2) {
    *param_3 = 0;
    param_3[1] = 0;
    return;
  }
  uVar2 = 0;
  uVar3 = 0;
  while (param_2 = param_2 - 1, param_2 != 0xffffffff) {
    uVar1 = *param_1;
    param_1 = param_1 + 1;
    uVar4 = FUN_ram_02d10cc4(uVar1,0,param_2 * 8);
    uVar2 = uVar2 | (uint)uVar4;
    uVar3 = uVar3 | (uint)((ulonglong)uVar4 >> 0x20);
  }
  *param_3 = uVar2;
  param_3[1] = uVar3;
  return;
}
