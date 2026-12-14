// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_ram_02e6869e、FUN_ram_02d2c270、FUN_ram_02d2c284、FUN_ram_02d2c512、FUN_ram_02d2c476，使用字符串 "r:%d %d %d %d "，并访问全局量 LAB_ram_02d2c81e，根据条件分支处理。
// 名称：FUN_ram_02d2c746
// 地址：0x2d2c746
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d2c746(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int unaff_gp;
  uint local_20;
  int local_1c;

  if ((((*(int *)(unaff_gp + 0x79d8) != 0) || (param_1 != 0)) || (*(int *)(unaff_gp + 0x79e8) == 1))
     && (*(int *)(unaff_gp + 0x79f0) == 0)) {
    if (*(int *)(unaff_gp + -0x1defc) == 0x224) {
      FUN_ram_02e6869e("r:%d %d %d %d\n",param_1,*(undefined4 *)(unaff_gp + -0x1e240),
                       *(undefined4 *)(unaff_gp + -0x1e264));
    }
    if (*(int *)(unaff_gp + -0x1e25c) == 1) {
      FUN_ram_02d2c270(&local_20);
      FUN_ram_02d2c284(&local_1c);
      if (*(int *)(unaff_gp + -0x1defc) == 0x255) {
        FUN_ram_02e6869e("lc:%d %d %d %d %d\n",local_20,local_1c,*(undefined4 *)(unaff_gp + -0x2984)
                         ,*(undefined4 *)(unaff_gp + -0x1e244),*(undefined4 *)(unaff_gp + -0x1e22c))
        ;
      }
      if (*(int *)(unaff_gp + -0x1e244) != 0) {
        *param_2 = 0;
        *(undefined4 *)(unaff_gp + -0x1e244) = 0;
        return;
      }
      if (*(int *)(unaff_gp + -0x1e22c) != 0) {
        *param_2 = 1;
        *(undefined4 *)(unaff_gp + -0x1e22c) = 0;
        return;
      }
      if ((uint)(local_1c * 7) >> 3 < local_20) {
        iVar1 = *(int *)(unaff_gp + -0x2984);
        if ((iVar1 != 0) && (iVar1 != 1)) {
          return;
        }
        goto LAB_ram_02d2c81e;
      }
    }
    else {
      if (*(int *)(unaff_gp + -0x1e264) != 0) {
        *(undefined4 *)(unaff_gp + -0x1e248) = *(undefined4 *)(unaff_gp + -0x1e240);
        iVar2 = *(int *)(unaff_gp + -0x1e230);
        iVar1 = *(int *)(unaff_gp + -0x297c + iVar2 * 4);
        *(int *)(unaff_gp + -0x1e240) = iVar1;
        *param_2 = iVar1;
        *(int *)(unaff_gp + -0x1e264) = *(int *)(unaff_gp + -0x1e264) + -1;
        uVar3 = *(int *)(unaff_gp + -0x1e230) + 1;
        *(uint *)(unaff_gp + -0x1e230) = uVar3 % 6;
        if ((*(int *)(unaff_gp + -0x1e248) != 0xff) &&
           (FUN_ram_02d2c512(*(int *)(unaff_gp + -0x1e248),iVar2,uVar3 / 6),
           *(int *)(unaff_gp + -0x1defc) == 0x224)) {
          FUN_ram_02e6869e("free0:%d %d\n",*(undefined4 *)(unaff_gp + -0x1e248),
                           *(undefined4 *)(unaff_gp + -0x1e264));
        }
        if (*(int *)(unaff_gp + -0x1defc) - 0x222U < 2) {
          FUN_ram_02e6869e("r:%d %d \n",param_1,*(undefined4 *)(unaff_gp + -0x1e240));
        }
        return;
      }
      if ((*(uint *)(unaff_gp + -0x2964) < 4) &&
         ((((iVar1 = *(int *)(unaff_gp + 0x79c8), iVar1 - 0xfU < 2 || (iVar1 - 4U < 3)) ||
           (iVar1 - 0xbU < 2)) && (*(int *)(unaff_gp + -0x1e240) != 0xff)))) {
        FUN_ram_02d2c476(&local_1c);
        if (local_1c == 0xff) {
          FUN_ram_02d2c512(*(undefined4 *)(unaff_gp + -0x1e240));
          *(undefined4 *)(unaff_gp + -0x1e240) = 0xff;
          if (*(int *)(unaff_gp + -0x1defc) == 0x224) {
            FUN_ram_02d2c476(&local_1c);
            FUN_ram_02e6869e("free2:%d %d\n",*(undefined4 *)(unaff_gp + -0x1e240),local_1c);
          }
        }
        if (*(int *)(unaff_gp + -0x1defc) == 0x224) {
          FUN_ram_02e6869e("free1:%d %d %d %d\n",*(undefined4 *)(unaff_gp + -0x1e248),
                           *(undefined4 *)(unaff_gp + -0x1e240),*(undefined4 *)(unaff_gp + -0x1e264)
                           ,local_1c);
        }
      }
    }
  }
  iVar1 = 0xff;
LAB_ram_02d2c81e:
  *param_2 = iVar1;
  return;
}
