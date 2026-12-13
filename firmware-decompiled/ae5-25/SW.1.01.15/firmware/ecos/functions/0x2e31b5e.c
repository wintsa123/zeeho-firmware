// 功能：功能未能确认；检查 _DAT_ram_9c0001b0 与掩码 0x3ff 按位与的结果是否为零。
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
