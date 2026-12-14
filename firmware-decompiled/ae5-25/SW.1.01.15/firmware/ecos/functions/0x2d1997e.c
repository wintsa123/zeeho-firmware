// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_ram_02d1adfc、FUN_ram_02e6869e、FUN_ram_02d1adb8、FUN_ram_02d1ad52、FUN_ram_02d2989c，使用字符串 "[%s:%d] ERROR! Already been finalized! Please…"，根据条件分支处理，包含循环遍历。
// 名称：FUN_ram_02d1997e
// 地址：0x2d1997e
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d1997e(void)

{
  char *pcVar1;
  undefined4 uVar2;
  int iVar3;
  int unaff_gp;

  if (*(int *)(unaff_gp + -0x1ac58) == 0) {
    pcVar1 = "[%s:%d] ERROR! Already been finalized! Please check your flow!";
    uVar2 = 0xaf;
  }
  else {
    iVar3 = 0x1f5;
    do {
      if (*(int *)(unaff_gp + -0x20e18) == 2) {
        iVar3 = FUN_ram_02d1adfc(*(undefined4 *)(unaff_gp + -0x1ac58),0xffffffff);
        if (iVar3 != 0) {
          FUN_ram_02e6869e("[%s:%d] ERROR! Do semaphore take failed! (gBootAnimSema=%p)\n",
                           "BOOTANIM_Finalize",0xc1,*(undefined4 *)(unaff_gp + -0x1ac58));
          return 0xffffffff;
        }
        *(undefined4 *)(unaff_gp + -0x1ac5c) = 0;
        *(undefined4 *)(unaff_gp + -0x1ac60) = 0;
        *(undefined4 *)(unaff_gp + -0x20e1c) = 0xffffffff;
        *(undefined4 *)(unaff_gp + -0x20e18) = 3;
        FUN_ram_02d1adb8(*(undefined4 *)(unaff_gp + -0x1ac58));
        FUN_ram_02d1ad52(*(undefined4 *)(unaff_gp + -0x1ac58));
        *(undefined4 *)(unaff_gp + -0x1ac58) = 0;
        iVar3 = FUN_ram_02d2989c(unaff_gp + -0x1ac74,7);
        if (iVar3 != 0) {
          FUN_ram_02e6869e("[%s:%d] ERROR! CMA_Wrapper_MemFree failed: %d\n","BOOTANIM_Finalize",
                           0xd4,iVar3);
        }
        FUN_ram_02e6869e("[%s:%d] Done\n","BOOTANIM_Finalize",0xd9);
        return 0;
      }
      iVar3 = iVar3 + -1;
      FUN_ram_02d1aff2(10);
    } while (iVar3 != 0);
    pcVar1 = "[%s:%d] ERROR! Wait TIMEOUT!!! Please check your flow!";
    uVar2 = 0xbb;
  }
  FUN_ram_02e6869e(pcVar1,"BOOTANIM_Finalize",uVar2);
  return 0xffffffff;
}
