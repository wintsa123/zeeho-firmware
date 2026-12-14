// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_ram_02d9bc06、LAB_ram_02d9bbfa，根据条件分支处理，返回处理结果。
// 名称：FUN_ram_02d9bbda
// 地址：0x2d9bbda
// 组件：eCos
// 反编译器：Ghidra 12.2

bool FUN_ram_02d9bbda(byte *param_1)

{
  byte bVar1;

  bVar1 = *param_1;
  if (bVar1 == 0x17) {
LAB_ram_02d9bc06:
    return param_1[1] - 0x2d < 3;
  }
  if (bVar1 < 0x18) {
    if (bVar1 == 0x10) {
LAB_ram_02d9bbfa:
      return param_1[1] - 0x20 < 0x10;
    }
  }
  else {
    if (bVar1 == 0x18) goto LAB_ram_02d9bbfa;
    if (bVar1 == 0x1f) goto LAB_ram_02d9bc06;
  }
  return false;
}
