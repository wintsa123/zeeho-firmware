// 功能：内部函数：作为内部辅助例程执行数据处理；调用 atoi、FUN_00020a34、FUN_000d58fc、FUN_0004b308、FUN_000257a0，使用字符串 "P2P: Cannot start P2P listen, it is offloaded"，并访问全局量 LAB_00143400_1，根据条件分支处理。
// 名称：FUN_000b6d38
// 地址：0xb6d38
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_000b6d38(int *param_1,char *param_2)

{
  int iVar1;
  undefined4 extraout_r2;
  int iVar2;
  undefined4 unaff_r4;
  uint uVar3;

  iVar1 = atoi(param_2);
  if (param_1[0x70] == 1) {
    FUN_00020a34(param_1,3,&LAB_00143400_1);
    return -1;
  }
  if ((*(int *)(*param_1 + 0x90) == 0) && (iVar2 = *(int *)(*param_1 + 0x60), iVar2 != 0)) {
    if (param_1[0x331] == 0) {
      FUN_000d58fc();
      FUN_0004b308(param_1);
      if (iVar1 == 0) {
        iVar1 = 0x3c;
        *(undefined4 *)(*param_1 + 0x9c) = 1;
      }
      else {
        *(undefined4 *)(*param_1 + 0x9c) = 0;
      }
      FUN_000257a0(&LAB_0004893c_1,param_1,0);
      iVar2 = *param_1;
      *(undefined4 *)(iVar2 + 0x98) = 0;
      if (*(int *)(iVar2 + 0x60) != 0) {
        FUN_00055594();
      }
      uVar3 = iVar1 * 1000;
      iVar2 = FUN_0004dd10(param_1,uVar3);
      if (iVar2 != 0) {
        return iVar2;
      }
      if ((uint)param_1[0xc9] < uVar3) {
        *(uint *)(*param_1 + 0x98) = uVar3;
        FUN_000256e6(iVar1,0,&LAB_0004893c_1,param_1,0);
        return 0;
      }
      return 0;
    }
    FUN_000204c8(2,"P2P: Cannot start P2P listen, it is offloaded",0,iVar2,param_1,iVar1,extraout_r2
                 ,unaff_r4);
  }
  return -1;
}
