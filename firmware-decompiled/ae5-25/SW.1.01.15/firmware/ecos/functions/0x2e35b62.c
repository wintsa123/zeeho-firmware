// 功能：功能未能确认；调用 FUN_ram_02e6869e、FUN_ram_02d277d6。
// 名称：FUN_ram_02e35b62
// 地址：0x2e35b62
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e35b62(uint param_1)

{
  int unaff_gp;
  char *local_1c [3];

  local_1c[0] = "Mirror";
  local_1c[1] = "Single";
  local_1c[2] = "Not Init";
  FUN_ram_02e6869e("[Disp][%s:%d] %s -> %s\n","SwitchSysMode",0x499,
                   local_1c[*(int *)(unaff_gp + 0x2015c)],local_1c[param_1]);
  if ((param_1 & 0xf) == 1) {
    FUN_ram_02d277d6(unaff_gp + -0x20a50);
    FUN_ram_02e35856();
  }
  else {
    FUN_ram_02d277d6(unaff_gp + -0x20a08);
    FUN_ram_02d277d6(unaff_gp + -0x20a20);
    FUN_ram_02d277d6(unaff_gp + -0x20a38);
    FUN_ram_02d277d6(unaff_gp + -0x20a50);
    FUN_ram_02e35952(0x118);
  }
  FUN_ram_02e381e8(*(undefined4 *)(unaff_gp + -0x1ed4c));
  return;
}
