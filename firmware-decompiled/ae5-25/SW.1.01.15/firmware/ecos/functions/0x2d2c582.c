// 功能：功能未能确认；检查 uVar1 与掩码 0x661c 按位与的结果是否为零。
// 名称：FUN_ram_02d2c582
// 地址：0x2d2c582
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d2c582(int param_1)

{
  uint uVar1;
  uint uVar2;
  int unaff_gp;

  if (param_1 - 2U < 0xf) {
    uVar2 = 1;
    uVar1 = 1 << (param_1 - 2U & 0x1f);
    if ((uVar1 & 0x661c) == 0) {
      uVar2 = 0;
      uVar1 = (uint)((uVar1 & 0x183) != 0);
      goto LAB_ram_02d2c5a6;
    }
  }
  else {
    uVar2 = 0;
  }
  uVar1 = uVar2;
LAB_ram_02d2c5a6:
  *(uint *)(unaff_gp + 0x79d8) = uVar1;
  *(uint *)(unaff_gp + 0x79dc) = uVar2;
  return;
}
