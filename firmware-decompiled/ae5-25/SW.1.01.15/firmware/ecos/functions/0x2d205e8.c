// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d1adfc、FUN_ram_02e6869e、FUN_ram_02d1adb8、FUN_ram_02d20132、FUN_ram_02d2b28e，使用字符串 "[drv_vin][%s:%d] Video streaming on %s is alr…"，并访问全局量 LAB_ram_02d20616，根据条件分支处理。
// 名称：FUN_ram_02d205e8
// 地址：0x2d205e8
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d205e8(uint param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined *puVar5;
  int unaff_gp;

  FUN_ram_02d1adfc(*(undefined4 *)(unaff_gp + -0x6b68),0xffffffff);
  if (1 < param_1) {
LAB_ram_02d20616:
    puVar5 = &DAT_ram_02e7c64c;
LAB_ram_02d2061e:
    FUN_ram_02e6869e("[drv_vin][%s:%d] Video streaming on %s is already been turned on!\n",
                     "DRV_VIDEOIN_StreamOn",0x2be,puVar5);
    FUN_ram_02d1adb8(*(undefined4 *)(unaff_gp + -0x6b68));
    return 0xfffffffe;
  }
  if (param_1 == 0) {
    if (*(int *)(unaff_gp + -0x6bb4) != 0) {
      puVar5 = &DAT_ram_02e7c648;
      goto LAB_ram_02d2061e;
    }
  }
  else if (*(int *)(unaff_gp + -0x6bb0) != 0) goto LAB_ram_02d20616;
  if ((*(int *)(unaff_gp + -0x6bbc) == 0) && (*(int *)(unaff_gp + -0x6bb8) == 0)) {
    if (param_1 != 1) {
      if (*(int *)(unaff_gp + -0x6bb0) == 0) {
        iVar1 = FUN_ram_02d20132(*(undefined4 *)(unaff_gp + -0x6b88));
        FUN_ram_02d2b28e(*(int *)(unaff_gp + -0x6b94) != 0);
        iVar2 = FUN_ram_02d20220(*(undefined4 *)(unaff_gp + -0x6b88),
                                 *(undefined4 *)(unaff_gp + -0x6ba8));
        if (iVar2 != 0 || iVar1 != 0) {
          uVar4 = 0x2e7;
          goto LAB_ram_02d206fc;
        }
      }
LAB_ram_02d2070c:
      *(undefined4 *)(unaff_gp + -0x6bb4) = 1;
      goto LAB_ram_02d20712;
    }
    if (*(int *)(unaff_gp + -0x6bb0) != 0) goto LAB_ram_02d20712;
    if (*(int *)(unaff_gp + -0x6bb4) != 0) {
      FUN_ram_02d2b4d2(0);
    }
    iVar1 = FUN_ram_02d200dc();
    iVar2 = FUN_ram_02d20132(*(undefined4 *)(unaff_gp + -0x6b84));
    iVar3 = FUN_ram_02d20220(*(undefined4 *)(unaff_gp + -0x6b84),*(undefined4 *)(unaff_gp + -0x6ba4)
                            );
    if (iVar3 != 0 || (iVar1 != 0 || iVar2 != 0)) {
      uVar4 = 0x2d7;
LAB_ram_02d206fc:
      FUN_ram_02e6869e("[drv_vin][%s:%d] ERROR Turn on stream error.\n","DRV_VIDEOIN_StreamOn",uVar4
                      );
      FUN_ram_02d1adb8(*(undefined4 *)(unaff_gp + -0x6b68));
      return 0xffffffff;
    }
  }
  else {
    if (param_1 == 0) goto LAB_ram_02d2070c;
    if (*(int *)(unaff_gp + -0x6b64) == 0) {
      FUN_ram_02e6869e("[drv_vin][%d] Only Create region.\n",0x305);
      FUN_ram_02d1ff68();
    }
  }
  *(undefined4 *)(unaff_gp + -0x6bb0) = 1;
LAB_ram_02d20712:
  FUN_ram_02d1adb8(*(undefined4 *)(unaff_gp + -0x6b68));
  return 0;
}
