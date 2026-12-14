// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x1ed82、0xf0000、0x1edfc。
// 名称：FUN_ram_02e321e4
// 地址：0x2e321e4
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ram_02e321e4(int param_1,uint param_2)

{
  int unaff_gp;

  *(bool *)(unaff_gp + -0x1ed82) = param_1 != 0;
  if (param_1 != 0) {
    _DAT_ram_9c000230 = param_2 | 0xf0000;
  }
  else if ((*(uint *)(unaff_gp + (uint)(*(int *)(unaff_gp + -0x1edfc) == 2) * 0x14 + -0x1edf4) >> 4
           & 0xf) == 2) {
    _DAT_ram_9c000230 = 0xf0002;
  }
  else {
    _DAT_ram_9c000230 = 0xf000a;
  }
  *(byte *)(unaff_gp + -0x1ed81) = (byte)_DAT_ram_9c000230 & 0xf;
  return;
}
