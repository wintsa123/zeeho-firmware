// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e、FUN_ram_02d28e84，使用字符串 "[revctrl][%s:%d] ERROR, Invalid input paramet…"，并访问全局量 LAB_ram_02d28ee6，根据条件分支处理。
// 名称：FUN_ram_02d28e9c
// 地址：0x2d28e9c
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d28e9c(uint *param_1)

{
  char *pcVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  int unaff_gp;

  if (*(int *)(unaff_gp + -0x2a84) != 1) {
    return 0xffffffff;
  }
  if (param_1 == (uint *)0x0) {
    pcVar1 = "[revctrl][%s:%d] ERROR, Invalid input parameters: %p\n";
    uVar3 = 0x6dc;
    uVar5 = 0;
LAB_ram_02d28ee6:
    FUN_ram_02e6869e(pcVar1,"DRV_REVCTRL_GetRALInfo",uVar3,uVar5);
    return 0xffffffff;
  }
  uVar5 = *param_1;
  uVar2 = FUN_ram_02d28e84();
  if (uVar2 <= uVar5) {
    pcVar1 = "[revctrl][%s:%d] ERROR, Invalid buffer index %d\n";
    uVar3 = 0x6e2;
    goto LAB_ram_02d28ee6;
  }
  param_1[1] = *(uint *)(unaff_gp + -0x2af0);
  param_1[2] = *(uint *)(*(int *)(unaff_gp + -0x2adc) + uVar5 * 4);
  iVar4 = *(int *)(unaff_gp + -11000);
  uVar2 = 0;
  if (iVar4 == 2) {
    uVar2 = *(uint *)(*(int *)(unaff_gp + -0x2ad8) + uVar5 * 4);
  }
  param_1[3] = uVar2;
  uVar5 = iVar4 - 2;
  if (uVar5 < 0xd) {
    uVar5 = 1 << (uVar5 & 0x1f);
    if ((uVar5 & 0x3c4) != 0) {
      uVar5 = 2;
      goto LAB_ram_02d28f56;
    }
    if ((uVar5 & 1) != 0) {
      uVar5 = 1;
      goto LAB_ram_02d28f56;
    }
    if ((uVar5 & 0x1800) != 0) {
      uVar5 = 4;
      goto LAB_ram_02d28f56;
    }
  }
  FUN_ram_02e6869e("[revctrl][%s:%d] ERROR, Unknown pixel format: 0x%x\n","_REVCTRL_GetFormatBpp",
                   0x3c3);
  uVar5 = 0;
LAB_ram_02d28f56:
  param_1[4] = uVar5;
  param_1[5] = *(uint *)(unaff_gp + -0x2b04);
  param_1[6] = *(uint *)(unaff_gp + -0x2b00);
  return 0;
}
