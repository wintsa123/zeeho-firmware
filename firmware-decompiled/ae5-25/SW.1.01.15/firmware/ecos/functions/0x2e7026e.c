// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6dd6c，根据条件分支处理，包含循环遍历。
// 名称：FUN_ram_02e7026e
// 地址：0x2e7026e
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e7026e(int param_1)

{
  uint uVar1;
  int local_28;
  uint local_24;

  do {
    if (param_1 < 0x1f5) {
      uVar1 = (param_1 * 0x34bc) / 1000;
    }
    else {
      uVar1 = 0x1a5e;
    }
    FUN_ram_02e6dd6c(&local_28);
    do {
      FUN_ram_02e6dd6c(&local_24);
      local_24 = local_24 - local_28;
    } while (local_24 < uVar1);
    uVar1 = (local_24 * 1000) / 0x34bc;
    if (uVar1 == 0) {
      uVar1 = 1;
    }
    param_1 = param_1 - uVar1;
  } while (0 < param_1);
  return;
}
