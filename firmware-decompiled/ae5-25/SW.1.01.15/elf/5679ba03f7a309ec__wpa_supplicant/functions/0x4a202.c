// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00048b34、FUN_000499c4、FUN_00048cda、FUN_000204c8、FUN_0004a1a0，使用字符串 "P2P: Setup freqs: freq=%d num_MCC=%d shared_f…"，并访问全局量 LAB_0004a3c0，根据条件分支处理。
// 名称：FUN_0004a202
// 地址：0x4a202
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4
FUN_0004a202(int *param_1,int param_2,int *param_3,int *param_4,int param_5,int param_6,
            uint *param_7)

{
  int iVar1;
  bool bVar2;
  void *__ptr;
  int iVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  int extraout_r3;
  int extraout_r3_00;
  undefined4 uVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  uint local_2c [2];

  local_2c[0] = *param_7;
  *param_7 = 0;
  __ptr = (void *)FUN_00048b34(param_1[0x366],8);
  if (__ptr == (void *)0x0) {
    return 0xffffffff;
  }
  iVar3 = FUN_000499c4(param_1,__ptr,param_1[0x366]);
  iVar4 = FUN_00048cda(param_1);
  iVar9 = iVar3;
  iVar10 = iVar4;
  FUN_000204c8(2,"P2P: Setup freqs: freq=%d num_MCC=%d shared_freqs=%u num_unused=%d",param_2,
               param_1[0x366],iVar3,iVar4);
  if (param_2 < 1) {
    param_2 = FUN_0004a1a0(param_1,__ptr,iVar3);
    iVar3 = param_1[0x33];
    if (*(int *)(iVar3 + 0xf0) == 0) {
      if (*param_4 == 0) {
        FUN_000204c8(2,"P2P: best_freq=%d, go=%d",param_2,param_5,iVar9,iVar10);
        iVar3 = FUN_000488b6(param_1,4 - param_5,local_2c,param_6);
        iVar5 = FUN_0005913e(*(undefined4 *)(*param_1 + 0x60));
        if (iVar5 == 0) {
          local_2c[0] = FUN_000598c4(param_6,local_2c[0]);
        }
        if ((iVar3 == 0) && (local_2c[0] != 0)) {
          *param_7 = local_2c[0];
          uVar8 = 0;
          while ((uVar8 < *param_7 &&
                 ((iVar3 = FUN_000594bc(*(undefined4 *)(*param_1 + 0x60),
                                        *(undefined4 *)(param_6 + uVar8 * 4)), iVar3 == 0 ||
                  (iVar3 = FUN_00048c60(*param_1,*(undefined4 *)(param_6 + uVar8 * 4)), iVar3 != 0))
                 ))) {
            FUN_000204c8(2,"P2P: preferred_freq_list[%d]=%d is disallowed",uVar8,
                         *(undefined4 *)(param_6 + uVar8 * 4));
            uVar8 = uVar8 + 1;
          }
          if (*param_7 == uVar8) {
            FUN_000204c8(2,"P2P: All driver preferred frequencies are disallowed for P2P use");
            iVar3 = 0;
            *param_7 = 0;
          }
          else {
            param_2 = *(int *)(param_6 + uVar8 * 4);
            FUN_000204c8(2,"P2P: Using preferred_freq_list[%d]=%d",uVar8,param_2);
            iVar3 = extraout_r3;
          }
        }
        else {
          FUN_000204c8(2,"P2P: No preferred frequency list available");
          iVar3 = extraout_r3_00;
        }
        goto LAB_0004a3c0;
      }
      iVar3 = *param_4;
      if (param_2 < 1) goto LAB_0004a404;
    }
    else {
LAB_0004a3c0:
      if (param_2 < 1) {
LAB_0004a404:
        if (0 < iVar4) {
          FUN_000204c8(2,
                       "P2P: Current operating channels are not available for P2P. Try to use another channel"
                      );
          uVar7 = 0;
          *param_3 = 0;
          goto LAB_0004a2d0;
        }
        FUN_000204c8(2,
                     "P2P: All channels are in use and none of them are P2P enabled. Cannot start P2P group"
                    );
        goto LAB_0004a2b6;
      }
      if ((*param_4 == 0) && (iVar3 = iVar4, 0 < iVar4)) {
        FUN_000204c8(2,"P2P: Try to prefer a frequency (%u MHz) we are already using",param_2,iVar4,
                     iVar9,iVar10);
        *param_4 = param_2;
        uVar7 = 0;
        goto LAB_0004a2d0;
      }
    }
    iVar4 = iVar3;
    pcVar6 = "P2P: Try to force us to use frequency (%u MHz) which is already in use";
  }
  else {
    if (param_5 == 0) {
      iVar5 = FUN_0005952c(*(undefined4 *)(*param_1 + 0x60),param_2);
    }
    else {
      iVar5 = FUN_000594bc();
    }
    if (iVar5 == 0) {
      if (((param_1[0xb8] & 4U) == 0) ||
         (iVar5 = FUN_000c421c(param_2,param_1[0x352],(short)param_1[0x353]), iVar5 == 0)) {
        uVar7 = 0xfffffffd;
        FUN_000204c8(2,"P2P: The forced channel (%u MHz) is not supported for P2P uses",param_2);
        goto LAB_0004a2d0;
      }
      FUN_000204c8(2,
                   "P2P: The forced channel for GO (%u MHz) is DFS, and DFS is offloaded to the driver"
                   ,param_2);
    }
    iVar5 = 0;
    bVar2 = false;
    while (iVar5 != iVar3) {
      iVar1 = iVar5 * 8;
      iVar5 = iVar5 + 1;
      if (*(int *)((int)__ptr + iVar1) == param_2) {
        bVar2 = true;
      }
    }
    if ((iVar4 < 1) && (!bVar2)) {
      FUN_000204c8(2,"P2P: Cannot start P2P group on %u MHz as there are no available channels",
                   param_2,iVar4,iVar9,iVar10);
LAB_0004a2b6:
      uVar7 = 0xfffffffe;
      goto LAB_0004a2d0;
    }
    pcVar6 = "P2P: Trying to force us to use the requested channel (%u MHz)";
  }
  uVar7 = 0;
  FUN_000204c8(2,pcVar6,param_2,iVar4,iVar9,iVar10);
  *param_3 = param_2;
LAB_0004a2d0:
  free(__ptr);
  return uVar7;
}
