// 功能：功能未能确认；调用 FUN_ram_02d528fe、FUN_ram_02e6869e。
// 名称：FUN_ram_02d6316e
// 地址：0x2d6316e
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d6316e(uint param_1)

{
  int iVar1;

  iVar1 = FUN_ram_02d528fe();
  if (iVar1 == 0) {
    FUN_ram_02e6869e("[SS] WARNING!!!! pPGC is NULL.\n");
  }
  else if (((param_1 < 0x20) && (*(int *)(iVar1 + param_1 * 4 + 0x1c) < 0)) &&
          (iVar1 = FUN_ram_02d54e2a(param_1,1), iVar1 == 0)) {
    FUN_ram_02d58c6a(param_1 & 0xff);
    FUN_ram_02d5545a(param_1);
    return 0;
  }
  return 0xffffffff;
}
