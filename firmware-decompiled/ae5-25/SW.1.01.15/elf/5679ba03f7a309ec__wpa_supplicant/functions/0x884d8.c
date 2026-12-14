// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00088180、FUN_000204c8、FUN_0008812c、FUN_00020a34、FUN_00025bcc，使用字符串 "%s: Last interface to sync - starting all int…"，并访问全局量 LAB_000884e6，根据条件分支处理。
// 名称：FUN_000884d8
// 地址：0x884d8
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_000884d8(int *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int extraout_r2;
  int iVar6;
  uint uVar7;
  int iVar8;

  iVar4 = (uint)*(byte *)(param_1 + 0xb) << 0x1c;
  if (-1 < iVar4) {
LAB_000884e6:
    uVar2 = FUN_00088180(param_1,param_2,iVar4,param_4);
    return uVar2;
  }
  piVar5 = (int *)param_1[10];
  iVar4 = *param_1;
  iVar8 = *piVar5;
  if (param_2 == 0) {
    uVar2 = 0;
    if (-1 < (int)((uint)*(byte *)(param_1 + 0xb) << 0x1b)) {
      iVar3 = 0;
      iVar6 = 0;
      while (*(int *)(iVar4 + 0x18) != iVar6) {
        iVar1 = iVar6 * 4;
        iVar6 = iVar6 + 1;
        if ((*(byte *)(*(int *)(*(int *)(iVar4 + 0x34) + iVar1) + 0x2c) & 0x18) == 8) {
          iVar3 = iVar3 + 1;
        }
      }
      if (iVar3 < 2) {
        FUN_000204c8(3,"%s: Last interface to sync - starting all interfaces",
                     *(undefined4 *)(iVar8 + 8));
        *(byte *)(param_1 + 0xb) = *(byte *)(param_1 + 0xb) & 0xf7;
        FUN_00088180(param_1,0);
        for (uVar7 = 0; uVar7 < *(uint *)(iVar4 + 0x18); uVar7 = uVar7 + 1) {
          iVar8 = *(int *)(*(int *)(iVar4 + 0x34) + uVar7 * 4);
          if ((*(byte *)(iVar8 + 0x2c) & 0x18) == 0x18) {
            FUN_00088180(iVar8,0);
            iVar8 = *(int *)(*(int *)(iVar4 + 0x34) + uVar7 * 4);
            *(byte *)(iVar8 + 0x2c) = *(byte *)(iVar8 + 0x2c) & 0xf7;
          }
        }
      }
      else {
        if (param_1[8] == 5) {
          *(byte *)(param_1 + 0xb) = *(byte *)(param_1 + 0xb) & 0xf7;
          FUN_000204c8(3,"%s: Finished CAC - bypass sync and start interface",
                       *(undefined4 *)(*piVar5 + 8));
          param_2 = 0;
          iVar4 = extraout_r2;
          goto LAB_000884e6;
        }
        *(byte *)(param_1 + 0xb) = *(byte *)(param_1 + 0xb) | 0x10;
        FUN_000204c8(3,"%s: Interface waiting to sync with other interfaces",
                     *(undefined4 *)(*piVar5 + 8));
      }
    }
  }
  else {
    FUN_000204c8(5,"Interface initialization failed");
    FUN_0008812c(param_1,1);
    *(byte *)(param_1 + 0xb) = *(byte *)(param_1 + 0xb) & 0xf7;
    FUN_00020a34(*(undefined4 *)(iVar8 + 0x528),3,"AP-DISABLED ");
    if ((iVar4 != 0) && (*(int *)(iVar4 + 0x38) != 0)) {
      FUN_00025bcc();
    }
    uVar2 = 0xffffffff;
  }
  return uVar2;
}
