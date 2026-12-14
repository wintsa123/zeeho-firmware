// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_ram_02d39964，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_ram_02d39948
// 地址：0x2d39948
// 组件：eCos
// 反编译器：Ghidra 12.2

int FUN_ram_02d39948(uint param_1)

{
  uint uVar1;
  int iVar2;

  if (param_1 == 0) {
    iVar2 = 0x20;
    uVar1 = 0xfffffff8;
  }
  else {
    iVar2 = 0;
    for (uVar1 = param_1; (uVar1 & 0x80000000) == 0; uVar1 = uVar1 << 1 | 1) {
      iVar2 = iVar2 + 1;
    }
    uVar1 = 0x18 - iVar2;
    if (uVar1 == 0) goto LAB_ram_02d39964;
  }
  param_1 = param_1 >> (uVar1 & 0x1f) | param_1 << 0x20 - (uVar1 & 0x1f);
LAB_ram_02d39964:
  param_1 = param_1 & 0x7f;
  return param_1 + ((int)((0x80 - param_1) * param_1 * 0xb3) >> 0x10) + (0x1f - iVar2) * 0x80;
}
