// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e31648、FUN_ram_02e316b4，操作全局量 LAB_ram_02e31b9c，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02e31b5e
// 地址：0x2e31b5e
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ram_02e31b5e(undefined1 *param_1)

{
  undefined1 uVar1;

  FUN_ram_02e31648();
  if ((_DAT_ram_9c0001b0 & 0x3ff) == 0) {
    *param_1 = 0;
  }
  else {
    if ((_DAT_ram_9c0001b0 & 0x3ff) == 0xc0) {
      uVar1 = 1;
    }
    else {
      if ((_DAT_ram_9c0001b0 & 0x3ff) != 0x3ff) goto LAB_ram_02e31b9c;
      uVar1 = 2;
    }
    *param_1 = uVar1;
  }
LAB_ram_02e31b9c:
  FUN_ram_02e316b4();
  return;
}
