// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_ram_02e6869e、status、FUN_ram_02d1acd0、d、FUN_ram_02ddbdf0，使用字符串 "[%s:%d] WARNING! Unexpect status(%d)! Please …"，并访问全局量 LAB_ram_02d19958，根据条件分支处理。
// 名称：FUN_ram_02d19758
// 地址：0x2d19758
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d19758(void)

{
  int iVar1;
  undefined4 uVar2;
  char *pcVar3;
  uint *puVar4;
  uint uVar5;
  uint uVar6;
  int unaff_gp;

  if (*(int *)(unaff_gp + -0x20e18) != -1) {
    FUN_ram_02e6869e("[%s:%d] WARNING! Unexpect status(%d)! Please check your flow!\n",
                     "BOOTANIM_Initialize",0x49,*(int *)(unaff_gp + -0x20e18));
    return 0xffffffff;
  }
  if (*(int *)(unaff_gp + -0x1ac58) != 0) {
    FUN_ram_02e6869e("[%s:%d] ERROR! Already been initialized! Please check your flow!",
                     "BOOTANIM_Initialize",0x4e);
    return 0xffffffff;
  }
  iVar1 = FUN_ram_02d1acd0("BootAnim Semaphore",1,1,unaff_gp + -0x1ac58);
  if ((iVar1 != 0) || (*(int *)(unaff_gp + -0x1ac58) == 0)) {
    FUN_ram_02e6869e("[%s:%d] ERROR! Create semaphore failed: %d (%p)\n","BOOTANIM_Initialize",0x54,
                     iVar1,*(undefined4 *)(unaff_gp + -0x1ac58));
    return 0xffffffff;
  }
  uVar2 = FUN_ram_02ddbdf0(2);
  iVar1 = FUN_ram_02d296c4(uVar2,unaff_gp + -0x1ac74,7);
  if (iVar1 == 0) {
    puVar4 = *(uint **)(unaff_gp + -0x1ac70);
    *(uint **)(unaff_gp + -0x1ac5c) = puVar4;
    if (puVar4 == (uint *)0x0) {
      FUN_ram_02e6869e("[%s:%d] ERROR! pAnimationContent is NULL!\n","BOOTANIM_Initialize",0x68);
      iVar1 = FUN_ram_02d2989c(unaff_gp + -0x1ac74,7);
      if (iVar1 == 0) goto LAB_ram_02d19958;
      pcVar3 = "[%s:%d] ERROR! Free Anim mem fail.\n";
      uVar2 = 0x6b;
    }
    else {
      uVar6 = *puVar4;
      *(uint *)(unaff_gp + -0x1ac60) = uVar6;
      uVar5 = FUN_ram_02ddbdf0(2);
      iVar1 = *(int *)(unaff_gp + -0x1ac60);
      if (uVar5 < uVar6) {
        uVar2 = FUN_ram_02ddbdf0(2);
        FUN_ram_02e6869e("[%s:%d] ERROR! Invalid content size: %d (Limitation is %d bytes)\n",
                         "BOOTANIM_Initialize",0x74,iVar1,uVar2);
        iVar1 = FUN_ram_02d2989c(unaff_gp + -0x1ac74,7);
        if (iVar1 == 0) goto LAB_ram_02d19958;
        pcVar3 = "[%s:%d] ERROR! Free Anim mem fail.\n";
        uVar2 = 0x77;
      }
      else {
        if (iVar1 != 0) {
          iVar1 = FUN_ram_02ddc4a2("boot_animation_repeat",unaff_gp + -0x20e1c);
          if ((iVar1 != 0) || (*(int *)(unaff_gp + -0x20e1c) < 0)) {
            FUN_ram_02e6869e("[%s:%d] WARNING! sp_config_get_int(boot_animation_repeat) failed: %d. Reset to 0 (disable repeat)\n"
                             ,"BOOTANIM_Initialize",0x89,iVar1);
            *(undefined4 *)(unaff_gp + -0x20e1c) = 0;
          }
          FUN_ram_02e6869e("[%s:%d] content+4:%p size=%d repeat=%d\n","BOOTANIM_Initialize",0x8d,
                           *(int *)(unaff_gp + -0x1ac5c) + 4,*(undefined4 *)(unaff_gp + -0x1ac60),
                           *(undefined4 *)(unaff_gp + -0x20e1c));
          *(undefined4 *)(unaff_gp + -0x20e18) = 0;
          return 0;
        }
        FUN_ram_02e6869e("[%s:%d] WARNING! Content size is 0, no animation to be played.\n",
                         "BOOTANIM_Initialize",0x7d);
        iVar1 = FUN_ram_02d2989c(unaff_gp + -0x1ac74,7);
        if (iVar1 == 0) goto LAB_ram_02d19958;
        pcVar3 = "[%s:%d] ERROR! Free Anim mem fail.\n";
        uVar2 = 0x80;
      }
    }
  }
  else {
    pcVar3 = "[%s:%d] ERROR! Get content buffer failed!\n";
    uVar2 = 0x5f;
  }
  FUN_ram_02e6869e(pcVar3,"BOOTANIM_Initialize",uVar2);
LAB_ram_02d19958:
  *(undefined4 *)(unaff_gp + -0x1ac5c) = 0;
  *(undefined4 *)(unaff_gp + -0x1ac60) = 0;
  *(undefined4 *)(unaff_gp + -0x20e1c) = 0xffffffff;
  *(undefined4 *)(unaff_gp + -0x20e18) = 3;
  FUN_ram_02d1ad52(*(undefined4 *)(unaff_gp + -0x1ac58));
  *(undefined4 *)(unaff_gp + -0x1ac58) = 0;
  return 0xffffffff;
}
