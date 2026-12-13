// 功能：功能未能确认；调用 FUN_ram_02e6ad7c。
// 名称：FUN_ram_02e6aa7e
// 地址：0x2e6aa7e
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e6aa7e(int param_1,uint param_2)

{
  uint uVar1;
  undefined **local_20;
  int local_1c;

  local_20 = &PTR_FUN_ram_02e6aa4c_ram_02fba0d0;
  local_1c = param_1;
  uVar1 = FUN_ram_02e6ad7c(&local_20);
  if ((-1 < (int)uVar1) && (uVar1 < param_2)) {
    *(undefined1 *)(param_1 + uVar1) = 0;
  }
  return;
}
