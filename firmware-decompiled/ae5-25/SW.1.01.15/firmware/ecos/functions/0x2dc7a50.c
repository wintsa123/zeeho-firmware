// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e393e4、FUN_ram_02dc6cd8、FUN_ram_02dc7414、FUN_ram_02d1a954、FUN_ram_02e6869e，使用字符串 "Queue Send error : %d "，并访问全局量 LAB_ram_02dc7ba8，根据条件分支处理。
// 名称：FUN_ram_02dc7a50
// 地址：0x2dc7a50
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02dc7a50(int param_1)

{
  int iVar1;
  int unaff_gp;
  undefined4 local_14;

  iVar1 = *(int *)(unaff_gp + -0xa9c);
  *(int *)(unaff_gp + -0xaa0) = iVar1;
  *(int *)(unaff_gp + -0xa9c) = param_1;
  if (*(int *)(unaff_gp + -0xa98) == 0) {
    return;
  }
  if (*(int *)(unaff_gp + -0xac0) == 2) {
    if (iVar1 == 0) {
      return;
    }
    if (iVar1 == param_1) {
      return;
    }
    if (param_1 != 1) {
      if (param_1 == 2) {
        return;
      }
LAB_ram_02dc7ba8:
      if (*(int *)(unaff_gp + -0xab4) == 0) {
        return;
      }
      FUN_ram_02e393e4(*(int *)(unaff_gp + -0xab4),1);
      return;
    }
    if ((iVar1 == 2) || (iVar1 == 5)) {
      local_14 = 0x80;
    }
    else {
      FUN_ram_02dc6cd8();
      FUN_ram_02dc7414(0);
      local_14 = 0x100;
LAB_ram_02dc7b6a:
      if (*(int *)(unaff_gp + -0xa98) == 0) {
        return;
      }
    }
    iVar1 = FUN_ram_02d1a954(*(undefined4 *)(*(int *)(unaff_gp + -0x1e1a8) + 0xac),&local_14,4);
    if (iVar1 != 0) {
      FUN_ram_02e6869e("Queue Send error : %d\n",iVar1);
      return;
    }
  }
  else {
    if (iVar1 != 0) {
      if (iVar1 == param_1) {
        if (iVar1 != 2) {
          return;
        }
        iVar1 = FUN_ram_02da39fa(FUN_ram_02dc80aa);
        if ((iVar1 != 0) || (iVar1 = FUN_ram_02da39fa(FUN_ram_02dc8208), iVar1 != 0)) {
          FUN_ram_02d1adb8(*(undefined4 *)(*(int *)(unaff_gp + -0x1e1a8) + 0xa8));
        }
        iVar1 = FUN_ram_02da39fa(FUN_ram_02dc8208);
        if ((iVar1 != 0) && (*(int *)(unaff_gp + -0xaa4) == 1)) {
          FUN_ram_02da39b6(FUN_ram_02dc8208);
          FUN_ram_02e6869e("[SUP] PAUSE state and have dvd_sup_end in sync module \n");
          if (*(int *)(unaff_gp + -0xab4) != 0) {
            FUN_ram_02e393e4(*(int *)(unaff_gp + -0xab4),1);
          }
          *(undefined4 *)(unaff_gp + -0xaa4) = 0;
        }
        FUN_ram_02da39a8(FUN_ram_02dc74a8,0x2000,0,0);
        return;
      }
      if (param_1 == 1) {
        *(undefined4 *)(unaff_gp + -0xaa4) = 0;
        if (iVar1 == 2) {
          FUN_ram_02d1ac68(*(undefined4 *)(*(int *)(unaff_gp + -0x1e1a8) + 0xac));
          local_14 = 0x200;
        }
        else {
          FUN_ram_02dc7414();
          local_14 = 0x400;
        }
        goto LAB_ram_02dc7b6a;
      }
      if (param_1 != 2) {
        FUN_ram_02d1adb8(*(undefined4 *)(*(int *)(unaff_gp + -0x1e1a8) + 0xa8));
        goto LAB_ram_02dc7ba8;
      }
      if (iVar1 == 2) {
        return;
      }
      if (iVar1 == 1) {
        *(undefined4 *)(unaff_gp + -0xaa4) = 1;
        return;
      }
      if (iVar1 != 4) {
        return;
      }
    }
    FUN_ram_02dc7414(0);
  }
  return;
}
