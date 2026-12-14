// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 FUN_ram_02d73ade、FUN_ram_02d10b6c、FUN_ram_02d1acd0、FUN_ram_02d1adb8、FUN_ram_02d1adfc，使用字符串 "[CDDA_RIP]Rip state object create failed. "，并访问全局量 LAB_ram_02d7c774，根据条件分支处理。
// 名称：FUN_ram_02d7c36c
// 地址：0x2d7c36c
// 组件：eCos
// 反编译器：Ghidra 12.2

int FUN_ram_02d7c36c(void)

{
  int iVar1;
  char *pcVar2;
  undefined4 uVar3;
  int unaff_gp;

  iVar1 = FUN_ram_02d73ade(0x210);
  *(int *)(unaff_gp + -0x1e1f4) = iVar1;
  if (iVar1 == 0) {
    pcVar2 = "[CDDA_RIP]Rip state object create failed.\n";
  }
  else {
    FUN_ram_02d10b6c(iVar1,0,0x210);
    iVar1 = FUN_ram_02d1acd0("Rip state",1,1,*(int *)(unaff_gp + -0x1e1f4) + 0x20);
    if (iVar1 == 0) {
      FUN_ram_02d1adb8(*(undefined4 *)(*(int *)(unaff_gp + -0x1e1f4) + 0x20));
      iVar1 = FUN_ram_02d1acd0("Rip progress Semaphore",1,1,*(int *)(unaff_gp + -0x1e1f4) + 0x24);
      if (iVar1 == 0) {
        FUN_ram_02d1adfc(*(undefined4 *)(*(int *)(unaff_gp + -0x1e1f4) + 0x24),0xffffffff);
        iVar1 = FUN_ram_02d1acd0("Rip data buf1 transmit",1,1,*(undefined4 *)(unaff_gp + -0x1e1f4));
        if (iVar1 == 0) {
          FUN_ram_02d1adb8(**(undefined4 **)(unaff_gp + -0x1e1f4));
          iVar1 = FUN_ram_02d1acd0("Rip data buf1 receive",1,1,*(int *)(unaff_gp + -0x1e1f4) + 4);
          if (iVar1 == 0) {
            FUN_ram_02d1adb8(*(undefined4 *)(*(int *)(unaff_gp + -0x1e1f4) + 4));
            iVar1 = FUN_ram_02d1acd0("Rip Update Semaphore",1,1,*(int *)(unaff_gp + -0x1e1f4) + 0x28
                                    );
            if (iVar1 == 0) {
              FUN_ram_02d1adfc(*(undefined4 *)(*(int *)(unaff_gp + -0x1e1f4) + 0x28),0xffffffff);
              iVar1 = FUN_ram_02d7b8c6();
              if (iVar1 == 0) {
                iVar1 = FUN_ram_02d7ba70();
                if (iVar1 == 0) {
                  iVar1 = *(int *)(unaff_gp + -0x1e1f4);
                  *(undefined1 **)(unaff_gp + 0x8314) = &LAB_ram_02d7c774;
                  *(undefined1 *)(iVar1 + 0x34) = 0;
                  *(int *)(unaff_gp + 0x8318) = iVar1;
                  uVar3 = FUN_ram_02d19f98("Rip Update TimerProcess Thread");
                  *(undefined4 *)(iVar1 + 0x30) = uVar3;
                  iVar1 = FUN_ram_02d1a0f2(*(undefined4 *)(*(int *)(unaff_gp + -0x1e1f4) + 0x30));
                  if (iVar1 == 0) {
                    iVar1 = FUN_ram_02d73eea("Rip Update Timer",&LAB_ram_02d7b5dc,0,1,0x32,1,
                                             *(int *)(unaff_gp + -0x1e1f4) + 0x2c);
                    if (iVar1 == 0) {
                      return 0;
                    }
                    FUN_ram_02e6869e("[CDDA_RIP]Rip Update Timer create failed.\n");
                    FUN_ram_02d1ad52(*(undefined4 *)(*(int *)(unaff_gp + -0x1e1f4) + 0x20));
                    FUN_ram_02d1ad52(*(undefined4 *)(*(int *)(unaff_gp + -0x1e1f4) + 0x24));
                    FUN_ram_02d1ad52(**(undefined4 **)(unaff_gp + -0x1e1f4));
                    FUN_ram_02d1ad52(*(undefined4 *)(*(int *)(unaff_gp + -0x1e1f4) + 4));
                    FUN_ram_02d1ad52(*(undefined4 *)(*(int *)(unaff_gp + -0x1e1f4) + 0x28));
                    *(undefined1 *)(*(int *)(unaff_gp + -0x1e1f4) + 0x34) = 1;
                  }
                  else {
                    FUN_ram_02e6869e("[CDDA_RIP]Rip Timer task create failed.\n");
                    FUN_ram_02d1ad52(*(undefined4 *)(*(int *)(unaff_gp + -0x1e1f4) + 0x20));
                    FUN_ram_02d1ad52(*(undefined4 *)(*(int *)(unaff_gp + -0x1e1f4) + 0x24));
                    FUN_ram_02d1ad52(**(undefined4 **)(unaff_gp + -0x1e1f4));
                    FUN_ram_02d1ad52(*(undefined4 *)(*(int *)(unaff_gp + -0x1e1f4) + 4));
                    FUN_ram_02d1ad52(*(undefined4 *)(*(int *)(unaff_gp + -0x1e1f4) + 0x28));
                  }
                  FUN_ram_02d7b910();
                  return -1;
                }
                pcVar2 = "[CDDA_RIP]Rip init data error.\n";
              }
              else {
                pcVar2 = "[CDDA_RIP]Rip Timer task create failed.\n";
              }
              FUN_ram_02e6869e(pcVar2);
              FUN_ram_02d1ad52(*(undefined4 *)(*(int *)(unaff_gp + -0x1e1f4) + 0x20));
              FUN_ram_02d1ad52(*(undefined4 *)(*(int *)(unaff_gp + -0x1e1f4) + 0x24));
              FUN_ram_02d1ad52(**(undefined4 **)(unaff_gp + -0x1e1f4));
              FUN_ram_02d1ad52(*(undefined4 *)(*(int *)(unaff_gp + -0x1e1f4) + 4));
              FUN_ram_02d1ad52(*(undefined4 *)(*(int *)(unaff_gp + -0x1e1f4) + 0x28));
              return iVar1;
            }
            FUN_ram_02e6869e("[CDDA_RIP]Rip Update semaphore create failed.\n");
            FUN_ram_02d1ad52(*(undefined4 *)(*(int *)(unaff_gp + -0x1e1f4) + 0x20));
            FUN_ram_02d1ad52(*(undefined4 *)(*(int *)(unaff_gp + -0x1e1f4) + 0x24));
            FUN_ram_02d1ad52(**(undefined4 **)(unaff_gp + -0x1e1f4));
            uVar3 = *(undefined4 *)(*(int *)(unaff_gp + -0x1e1f4) + 4);
          }
          else {
            FUN_ram_02e6869e("[CDDA_RIP]Rip data buf1 receive semaphore create failed.\n");
            FUN_ram_02d1ad52(*(undefined4 *)(*(int *)(unaff_gp + -0x1e1f4) + 0x20));
            FUN_ram_02d1ad52(*(undefined4 *)(*(int *)(unaff_gp + -0x1e1f4) + 0x24));
            uVar3 = **(undefined4 **)(unaff_gp + -0x1e1f4);
          }
        }
        else {
          FUN_ram_02e6869e("[CDDA_RIP]Rip data buf1 transmit semaphore create failed.\n");
          FUN_ram_02d1ad52(*(undefined4 *)(*(int *)(unaff_gp + -0x1e1f4) + 0x20));
          uVar3 = *(undefined4 *)(*(int *)(unaff_gp + -0x1e1f4) + 0x24);
        }
      }
      else {
        FUN_ram_02e6869e("[CDDA_RIP]Rip progress semaphore create failed.\n");
        uVar3 = *(undefined4 *)(*(int *)(unaff_gp + -0x1e1f4) + 0x20);
      }
      FUN_ram_02d1ad52(uVar3);
      return -1;
    }
    pcVar2 = "[CDDA_RIP]Rip state semaphore create failed.\n";
  }
  FUN_ram_02e6869e(pcVar2);
  return -1;
}
