// 功能：内部函数：作为内部辅助例程执行数据处理；按多分支选择处理路径，返回处理结果。
// 名称：FUN_ram_02e5c1b4
// 地址：0x2e5c1b4
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_ram_02e5c1b4(undefined4 param_1)

{
  uint uVar1;

  switch(param_1) {
  case 0:
    return _DAT_ram_9c0018b0 & 0xf;
  case 1:
    uVar1 = _DAT_ram_9c0018b0 >> 4;
    break;
  case 2:
    uVar1 = _DAT_ram_9c0018b0 >> 8;
    break;
  case 3:
    uVar1 = _DAT_ram_9c0018b0 >> 0xc;
    break;
  case 4:
    uVar1 = _DAT_ram_9c0018b0 >> 0x10;
    break;
  case 5:
    uVar1 = _DAT_ram_9c0018b0 >> 0x14;
    break;
  case 6:
    uVar1 = _DAT_ram_9c0018b0 >> 0x18;
    break;
  case 7:
    return _DAT_ram_9c0018b0 >> 0x1c & 3;
  case 8:
    return _DAT_ram_9c0018b0 >> 0x1e;
  default:
    return 0xff;
  }
  return uVar1 & 0xf;
}
