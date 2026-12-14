// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e5cf44，按多分支选择处理路径，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02e5d240
// 地址：0x2e5d240
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_ram_02e5d240(int param_1,int param_2)

{
  undefined4 uVar1;

  switch(param_1) {
  case 0:
    if ((0x7fff < param_2 + -0x19000) || (param_2 + -0x19000 == -1)) {
      return 0;
    }
    uVar1 = 0;
    break;
  case 1:
    if (0x7fff < param_2 + -0x19000) {
      return 0;
    }
    if (param_2 + -0x19000 == -1) {
      return 0;
    }
    uVar1 = 1;
    break;
  case 2:
    uVar1 = 9;
    break;
  case 3:
    uVar1 = 10;
    break;
  default:
    goto switchD_ram_02e5d25e_default;
  }
  FUN_ram_02e5cf44(4,uVar1,0);
switchD_ram_02e5d25e_default:
  if (param_1 == 0) {
    return _DAT_ram_9c001884 & 0xffff;
  }
  return _DAT_ram_9c001884;
}
