// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x3ea，返回处理结果。
// 名称：FUN_ram_02d2ea0e
// 地址：0x2d2ea0e
// 组件：eCos
// 反编译器：Ghidra 12.2

int FUN_ram_02d2ea0e(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6,
                    int param_7)

{
  int iVar1;
  int iVar2;

  if (0x32 < param_3) {
    param_1 = param_1 + (param_2 * 0x28 + 0x14) * (0x32 - param_3);
  }
  if (param_4 == 0) {
    param_1 = param_1 + param_1 / -0xc;
  }
  iVar1 = (param_1 * (param_6 + 0x5a)) / 100;
  if (param_5 - 1000U < 2) {
    if (param_6 < 2) {
      iVar1 = (iVar1 << 2) / 5;
    }
    iVar2 = param_7 * -6 + -10;
  }
  else {
    if (param_5 == 0x3ea) {
      if (param_6 < 5) {
        return (iVar1 * 9) / 10;
      }
      return iVar1;
    }
    iVar2 = param_7 * -0xc + -0x14;
  }
  return iVar1 + (iVar1 * param_7) / iVar2;
}
