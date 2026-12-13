// 功能：功能未能确认；调用 FUN_ram_02d10ba6。
// 名称：FUN_ram_02e274ac
// 地址：0x2e274ac
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e274ac(int param_1)

{
  int unaff_gp;

  if ((param_1 == 0) || (*(int *)(unaff_gp + 0x7b0) == 0)) {
    return;
  }
  FUN_ram_02d10ba6(param_1,*(int *)(unaff_gp + 0x7b0),0x460);
  return;
}
