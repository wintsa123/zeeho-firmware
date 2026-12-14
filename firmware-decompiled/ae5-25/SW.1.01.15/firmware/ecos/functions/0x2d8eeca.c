// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02d8eeca
// 地址：0x2d8eeca
// 组件：eCos
// 反编译器：Ghidra 12.2

uint FUN_ram_02d8eeca(uint param_1,uint param_2,int param_3,uint *param_4)

{
  uint uVar1;
  int iVar2;

  uVar1 = 0;
  for (iVar2 = 0; iVar2 < param_3; iVar2 = iVar2 + 1) {
    param_1 = param_1 * 2;
    uVar1 = uVar1 << 1;
    if (param_2 <= param_1) {
      uVar1 = uVar1 | 1;
      param_1 = param_1 - param_2;
    }
  }
  *param_4 = param_1;
  return uVar1;
}
