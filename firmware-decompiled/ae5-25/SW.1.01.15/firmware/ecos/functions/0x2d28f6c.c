// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e38ede、FUN_ram_02e38f94、FUN_ram_02d74008、FUN_ram_02e6869e、FUN_ram_02e393e4，使用字符串 "[revctrl][%s:%d] ERROR, Set Palette fail.(0x%…"，并访问全局量 LAB_ram_02d29066，根据条件分支处理。
// 名称：FUN_ram_02d28f6c
// 地址：0x2d28f6c
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d28f6c(uint param_1,int param_2)

{
  char *pcVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  int unaff_gp;

  if (*(int *)(unaff_gp + -0x2a84) != 1) {
    return 0xffffffff;
  }
  if (param_1 < *(uint *)(unaff_gp + -0x2afc)) {
    if ((*(int *)(unaff_gp + -0x2a7c) == 1) ||
       (uVar2 = FUN_ram_02e38ede(*(undefined4 *)(unaff_gp + -0x2af4),param_1,0,0), uVar2 == 0)) {
      *(uint *)(unaff_gp + -0x2af0) = param_1;
      if (*(int *)(unaff_gp + -0x2a7c) != 1) {
        if ((*(int *)(unaff_gp + -11000) == 2) &&
           (uVar2 = FUN_ram_02e38f94(*(undefined4 *)(unaff_gp + -0x2af4),
                                     *(undefined4 *)(*(int *)(unaff_gp + -0x2ae0) + param_1 * 4)),
           uVar2 != 0)) {
          pcVar1 = "[revctrl][%s:%d] ERROR, Set Palette fail.(0x%x)\n";
          uVar4 = 0x71d;
          goto LAB_ram_02d29066;
        }
        if (param_2 == 1) {
          if ((*(int *)(unaff_gp + -0x2a80) == 0) &&
             (iVar3 = FUN_ram_02d74008(*(undefined4 *)(unaff_gp + -0x2aa8)), iVar3 != 0)) {
            FUN_ram_02e6869e("[revctrl][%s:%d] ERROR, Disable Timer fail.(%d)\n",
                             "DRV_REVCTRL_Update",0x72b,iVar3);
          }
          uVar2 = FUN_ram_02e393e4(*(undefined4 *)(unaff_gp + -0x2af4),0);
          if (uVar2 != 0) {
            pcVar1 = "[revctrl][%s:%d] ERROR, Set Trans_Disable fail.(0x%x)\n";
            uVar4 = 0x732;
            goto LAB_ram_02d29066;
          }
        }
      }
      return 0;
    }
    pcVar1 = "[revctrl][%s:%d] ERROR, Set Visible buffer fail.(0x%x)\n";
    uVar4 = 0x70f;
  }
  else {
    pcVar1 = "[revctrl][%s:%d] ERROR, Invalid buffer index %d\n";
    uVar4 = 0x706;
    uVar2 = param_1;
  }
LAB_ram_02d29066:
  FUN_ram_02e6869e(pcVar1,"DRV_REVCTRL_Update",uVar4,uVar2);
  return 0xffffffff;
}
