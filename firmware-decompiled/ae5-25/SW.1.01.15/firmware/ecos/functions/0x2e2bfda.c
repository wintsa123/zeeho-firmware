// 功能：功能未能确认；调用 FUN_ram_02d2787a、FUN_ram_02e6869e。
// 名称：FUN_ram_02e2bfda
// 地址：0x2e2bfda
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e2bfda(void)

{
  char *pcVar1;
  undefined4 uVar2;
  int unaff_gp;

  if (*(int *)(unaff_gp + -0x1ee10) == -1) {
    pcVar1 = "[TCON][%s:%d] Forgot to run pm_init?\n";
    uVar2 = 0x6e;
  }
  else {
    if (*(int *)(unaff_gp + -0x1ee10) != 0) {
      *(int *)(unaff_gp + -0x1ee10) = *(int *)(unaff_gp + -0x1ee10) + -1;
      if (*(int *)(unaff_gp + -0x1ee10) == 0) {
        FUN_ram_02d2787a(0x1e);
      }
      return;
    }
    pcVar1 = "[TCON][%s:%d] The device had already power off.\n";
    uVar2 = 0x73;
  }
  FUN_ram_02e6869e(pcVar1,"_PWM_pm_put",uVar2);
  return;
}
