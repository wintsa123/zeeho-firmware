// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e39688、FUN_ram_02e38aec、FUN_ram_02e399d8、FUN_ram_02d10b6c、FUN_ram_02e38c42，使用字符串 "[revctrl][%s:%d] ERROR, OSD init window fail.…"，并访问全局量 LAB_ram_02d27b6e，根据条件分支处理。
// 名称：FUN_ram_02d27b02
// 地址：0x2d27b02
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d27b02(void)

{
  int iVar1;
  char *pcVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int unaff_gp;
  int local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined2 local_64;
  undefined2 local_62;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined1 local_50;
  undefined4 local_4c;
  uint local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_18;
  undefined4 local_14;

  local_74 = 0;
  iVar1 = FUN_ram_02e39688(2,&local_74);
  if (iVar1 == 0) {
    if (local_74 == 0) {
      local_68 = 2;
      local_64 = (undefined2)*(undefined4 *)(unaff_gp + -0x2b04);
      local_62 = (undefined2)*(undefined4 *)(unaff_gp + -0x2b00);
      iVar1 = FUN_ram_02e38aec(&local_68);
      if (iVar1 != 0) {
        pcVar2 = "[revctrl][%s:%d] ERROR, OSD init window fail.(0x%x)\n";
        uVar5 = 0x107;
        goto LAB_ram_02d27b6e;
      }
    }
    iVar1 = FUN_ram_02e399d8(2,&local_70,&local_6c,0);
    if (iVar1 == 0) {
      FUN_ram_02d10b6c(&local_60,0,0x50,0);
      local_5c = *(undefined4 *)(unaff_gp + -0x2afc);
      local_58 = 5;
      local_4c = **(undefined4 **)(unaff_gp + -0x2adc);
      local_44 = *(int *)(unaff_gp + -0x2aec) + 0xfffU & 0xfffff000;
      local_60 = *(undefined4 *)(unaff_gp + -11000);
      local_40 = *(undefined4 *)(unaff_gp + -0x2b04);
      local_3c = *(undefined4 *)(unaff_gp + -0x2b00);
      local_28 = local_6c;
      local_18 = local_6c;
      local_50 = 0xff;
      local_24 = local_70;
      local_14 = local_70;
      local_54 = 2;
      local_30 = local_40;
      local_2c = local_3c;
      if (*(int *)(unaff_gp + -0x2af4) == 0) {
        iVar1 = FUN_ram_02e38c42(2,&local_60,unaff_gp + -0x2af4);
        if ((iVar1 != 0) || (*(int *)(unaff_gp + -0x2af4) == 0)) {
          FUN_ram_02e6869e("[revctrl][%s:%d] ERROR, OSD region create failed: 0x%x (0x%x)\n",
                           "_REVCTRL_InitAssistLine",0x134,iVar1,*(undefined4 *)(unaff_gp + -0x2af4)
                          );
          return;
        }
        iVar1 = 0;
        if (*(int *)(unaff_gp + -11000) == 2) {
          iVar1 = FUN_ram_02e38f94(*(int *)(unaff_gp + -0x2af4),
                                   **(undefined4 **)(unaff_gp + -0x2ad8));
        }
        iVar3 = FUN_ram_02e393e4(*(undefined4 *)(unaff_gp + -0x2af4),1);
        iVar4 = FUN_ram_02e38ede(*(undefined4 *)(unaff_gp + -0x2af4),1,0,0);
        *(undefined4 *)(unaff_gp + -0x2af0) = 1;
        if ((iVar1 != 0 || iVar3 != 0) || iVar4 != 0) {
          FUN_ram_02e6869e("[revctrl][%s:%d] ERROR, Error occurs in DRV_OSD_XXX() APIs: 0x%x\n",
                           "_REVCTRL_InitAssistLine",0x144);
          FUN_ram_02e38e94(unaff_gp + -0x2af4);
          *(undefined4 *)(unaff_gp + -0x2af4) = 0;
        }
        return;
      }
      pcVar2 = "[revctrl][%s:%d] ERROR, Region handle exists: 0x%x\n";
      uVar5 = 0x12d;
    }
    else {
      pcVar2 = "[revctrl][%s:%d] ERROR, OSD get output info fail.(0x%x)\n";
      uVar5 = 0x10f;
    }
  }
  else {
    pcVar2 = "[revctrl][%s:%d] ERROR, OSD get Main region fail.(0x%x)\n";
    uVar5 = 0xfb;
  }
LAB_ram_02d27b6e:
  FUN_ram_02e6869e(pcVar2,"_REVCTRL_InitAssistLine",uVar5);
  return;
}
