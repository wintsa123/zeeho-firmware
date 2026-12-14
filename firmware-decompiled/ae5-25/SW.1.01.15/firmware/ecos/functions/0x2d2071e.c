// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d1adfc、FUN_ram_02e6869e、FUN_ram_02d1adb8、FUN_ram_02d2b4d2、FUN_ram_02d202cc，使用字符串 "[drv_vin][%s:%d] Video streaming on %s is alr…"，并访问全局量 LAB_ram_02d2074c，根据条件分支处理。
// 名称：FUN_ram_02d2071e
// 地址：0x2d2071e
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d2071e(uint param_1)

{
  int iVar1;
  int iVar2;
  undefined *puVar3;
  int unaff_gp;

  FUN_ram_02d1adfc(*(undefined4 *)(unaff_gp + -0x6b68),0xffffffff);
  if (1 < param_1) {
LAB_ram_02d2074c:
    puVar3 = &DAT_ram_02e7c64c;
LAB_ram_02d20754:
    FUN_ram_02e6869e("[drv_vin][%s:%d] Video streaming on %s is already been turned off!\n",
                     "DRV_VIDEOIN_StreamOff",0x32c,puVar3);
    FUN_ram_02d1adb8(*(undefined4 *)(unaff_gp + -0x6b68));
    return 0xfffffffe;
  }
  if (param_1 == 0) {
    if (*(int *)(unaff_gp + -0x6bb4) == 0) {
      puVar3 = &DAT_ram_02e7c648;
      goto LAB_ram_02d20754;
    }
  }
  else if (*(int *)(unaff_gp + -0x6bb0) == 0) goto LAB_ram_02d2074c;
  if ((*(int *)(unaff_gp + -0x6bbc) == 0) && (*(int *)(unaff_gp + -0x6bb8) == 0)) {
    if (param_1 != 0) {
      if (*(int *)(unaff_gp + -0x6bb4) == 0) {
        FUN_ram_02d2b4d2(0);
        FUN_ram_02d202cc();
        *(undefined4 *)(unaff_gp + -0x6bb0) = 0;
      }
      else {
        FUN_ram_02d2b4d2(0);
        FUN_ram_02d202cc();
        *(undefined4 *)(unaff_gp + -0x6bb0) = 0;
        iVar1 = FUN_ram_02d20132(*(undefined4 *)(unaff_gp + -0x6b88));
        FUN_ram_02d2b28e(*(int *)(unaff_gp + -0x6b94) != 0);
        iVar2 = FUN_ram_02d20220(*(undefined4 *)(unaff_gp + -0x6b88),
                                 *(undefined4 *)(unaff_gp + -0x6ba8));
        if (iVar2 != 0 || iVar1 != 0) {
          FUN_ram_02e6869e("[drv_vin][%s:%d] ERROR Turn off stream error.\n","DRV_VIDEOIN_StreamOff"
                           ,0x357);
          FUN_ram_02d1adb8(*(undefined4 *)(unaff_gp + -0x6b68));
          return 0xffffffff;
        }
      }
      goto LAB_ram_02d20834;
    }
    if (*(int *)(unaff_gp + -0x6bb0) == 0) {
      FUN_ram_02d2b4d2(0);
      *(undefined4 *)(unaff_gp + -0x6bb4) = 0;
      goto LAB_ram_02d20834;
    }
  }
  else if (param_1 != 0) {
    if (*(int *)(unaff_gp + -0x6b64) != 0) {
      FUN_ram_02e6869e("[drv_vin][%d] Only Destory region.\n",0x36d);
      FUN_ram_02d2028a();
    }
    *(undefined4 *)(unaff_gp + -0x6bb0) = 0;
    goto LAB_ram_02d20834;
  }
  *(undefined4 *)(unaff_gp + -0x6bb4) = 0;
LAB_ram_02d20834:
  FUN_ram_02d1adb8(*(undefined4 *)(unaff_gp + -0x6b68));
  return 0;
}
