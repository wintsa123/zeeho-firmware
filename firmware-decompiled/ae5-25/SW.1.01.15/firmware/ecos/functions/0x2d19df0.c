// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，使用常量 0x20e14、0x100000、0x40000000，返回处理结果。
// 名称：FUN_ram_02d19df0
// 地址：0x2d19df0
// 组件：eCos
// 反编译器：Ghidra 12.2

bool FUN_ram_02d19df0(uint param_1)

{
  uint uVar1;
  int unaff_gp;

  uVar1 = *(int *)(unaff_gp + -0x20e14) * 0x100000;
  if (param_1 < uVar1) {
    return false;
  }
  if (param_1 < 0x40000000) {
    return true;
  }
  return uVar1 + 0x40000000 <= param_1;
}
