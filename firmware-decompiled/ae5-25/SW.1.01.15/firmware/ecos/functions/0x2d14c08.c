// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，使用常量 0x7ff、0x3ff、0x41f，返回处理结果。
// 名称：FUN_ram_02d14c08
// 地址：0x2d14c08
// 组件：eCos
// 反编译器：Ghidra 12.2

uint FUN_ram_02d14c08(uint param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;

  uVar2 = param_2 >> 0x14 & 0x7ff;
  if (uVar2 < 0x3ff) {
    return 0;
  }
  if (-((int)param_2 >> 0x1f) == 0) {
    if (uVar2 < 0x41f) {
      uVar1 = param_2 & 0xfffff | 0x100000;
      if ((int)(0x433 - uVar2) < 0x20) {
        return uVar1 << (uVar2 - 0x413 & 0x1f) | param_1 >> (0x433 - uVar2 & 0x1f);
      }
      return uVar1 >> (0x413 - uVar2 & 0x1f);
    }
  }
  else if (uVar2 < 0x41e) {
    return 0;
  }
  return -(-((int)param_2 >> 0x1f) ^ 1U);
}
