// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d2badc，根据条件分支处理。
// 名称：FUN_ram_02d2bb22
// 地址：0x2d2bb22
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d2bb22(uint param_1)

{
  undefined4 uVar1;

  if (((param_1 & 0xfffffffd) == 0) || (param_1 - 5 < 2)) {
    uVar1 = 600;
  }
  else if ((param_1 == 1) || (param_1 - 3 < 2)) {
    uVar1 = 800;
  }
  else {
    uVar1 = 0;
    if (param_1 - 9 < 2) {
      uVar1 = 0xdac;
    }
  }
  FUN_ram_02d2badc(uVar1);
  return;
}
