// 功能：功能未能确认；函数体调用了 FUN_0802a370、FUN_080206f0。
// 名称：FUN_08027d70
// 地址：0x8027d70
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_08027d70(undefined4 param_1,int param_2,uint param_3)

{
  short *psVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  short *psVar6;
  uint uVar7;
  uint uVar8;
  short local_2a [3];

  local_2a[0] = 0x43;
  uVar8 = ((uint)((ulonglong)param_3 * 0xaaaaaaab >> 0x20) & 0x7ff) >> 3;
  if (uVar8 != 0) {
    uVar7 = 0;
    do {
      uVar5 = uVar7 * 0xc & 0xff;
      iVar2 = param_2 + uVar5;
      uVar4 = (uint)*(byte *)(iVar2 + 2) << 0x10 | (uint)*(byte *)(iVar2 + 3) << 0x18 |
              (uint)*(byte *)(param_2 + uVar5) | (uint)*(byte *)(iVar2 + 1) << 8;
      iVar2 = FUN_0802a370(param_1,uVar4,
                           (uint)*(byte *)(iVar2 + 6) << 0x10 | (uint)*(byte *)(iVar2 + 7) << 0x18 |
                           (uint)*(byte *)(iVar2 + 4) | (uint)*(byte *)(iVar2 + 5) << 8,local_2a);
      if (iVar2 == 0) {
        iVar2 = uVar5 + param_2;
        uVar5 = (uint)*(byte *)(iVar2 + 10) << 0x10 | (uint)*(byte *)(iVar2 + 0xb) << 0x18 |
                (uint)*(byte *)(iVar2 + 8) | (uint)*(byte *)(iVar2 + 9) << 8;
        psVar6 = (short *)&DAT_200057f0;
        psVar1 = (short *)&DAT_200057f0;
        uVar3 = 0;
        do {
          if ((*psVar1 == 1) && (psVar1[1] == local_2a[0])) {
            *(undefined2 *)(&DAT_200057f0 + (uVar3 & 0xff) * 0xc) = 1;
            *(uint *)(&DAT_200057f4 + (uVar3 & 0xff) * 0xc) = uVar5;
            goto LAB_08027e0c;
          }
          uVar3 = uVar3 + 1 & 0xffff;
          psVar1 = psVar1 + 6;
        } while (uVar3 != 0x14);
        do {
          if (*psVar6 == 0) {
            *psVar6 = 1;
            psVar6[1] = local_2a[0];
            *(uint *)(psVar6 + 2) = uVar5;
            psVar6[4] = 0;
            psVar6[5] = 0;
            goto LAB_08027e0c;
          }
          psVar6 = psVar6 + 6;
        } while (psVar6 != (short *)0x200058e0);
        FUN_080206f0(1,"CFCP_VHAL",
                     "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/cfcp/vhal/CFCP_VHal.c"
                     ,0xc0,"add perido pid:%x fail",uVar4);
      }
      else {
        FUN_080206f0(1,"CFCP_VHAL",
                     "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/cfcp/vhal/CFCP_VHal.c"
                     ,0xc5,"not found pid:%X",uVar4);
      }
LAB_08027e0c:
      uVar7 = uVar7 + 1 & 0xff;
    } while (uVar8 != uVar7);
  }
  return;
}
