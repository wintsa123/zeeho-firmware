// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 FUN_ram_02d1acd0、FUN_ram_02d1adb8、FUN_ram_02d19f98、FUN_ram_02d1a0f2、FUN_ram_02e6869e，使用字符串 "CDG data transmit"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02d7b29e
// 地址：0x2d7b29e
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d7b29e(void)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_gp;

  iVar1 = FUN_ram_02d1acd0("CDG data transmit",1,1,*(int *)(unaff_gp + -0x1ccc) + 4);
  if (iVar1 == 0) {
    FUN_ram_02d1adb8(*(undefined4 *)(*(int *)(unaff_gp + -0x1ccc) + 4));
    iVar1 = FUN_ram_02d1acd0("CDG data receive",1,1,*(int *)(unaff_gp + -0x1ccc) + 8);
    if (iVar1 == 0) {
      FUN_ram_02d1adb8(*(undefined4 *)(*(int *)(unaff_gp + -0x1ccc) + 8));
      iVar1 = *(int *)(unaff_gp + -0x1ccc);
      *(code **)(unaff_gp + 0x8308) = FUN_ram_02d7b4de;
      *(undefined1 *)(iVar1 + 0x10) = 0;
      *(int *)(unaff_gp + 0x830c) = iVar1;
      uVar2 = FUN_ram_02d19f98("CDG Update TimerProcess Thread");
      *(undefined4 *)(iVar1 + 0xc) = uVar2;
      iVar1 = FUN_ram_02d1a0f2(*(undefined4 *)(*(int *)(unaff_gp + -0x1ccc) + 0xc));
      if (iVar1 == 0) {
        return 0;
      }
      FUN_ram_02e6869e("[CDG]CDG Timer task create failed.\n");
      FUN_ram_02d1ad52(*(undefined4 *)(*(int *)(unaff_gp + -0x1ccc) + 8));
    }
    else {
      FUN_ram_02e6869e("[CDG]CDG data receive semaphore create failed.\n");
    }
    FUN_ram_02d1ad52(*(undefined4 *)(*(int *)(unaff_gp + -0x1ccc) + 4));
  }
  else {
    FUN_ram_02e6869e("[CDG]CDG data transmit semaphore create failed.\n");
  }
  return 0xffffffff;
}
