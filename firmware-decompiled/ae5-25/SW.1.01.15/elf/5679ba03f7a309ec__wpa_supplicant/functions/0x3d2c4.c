// 功能：内部函数：作为内部辅助例程执行数据处理；调用 atoi、FUN_0001c8f8、strstr、FUN_00034fb0、FUN_00034ddc，使用字符串 "DPP: Not a valid network profile for reconfig…"，并访问全局量 LAB_0003d00c_1，根据条件分支处理。
// 名称：FUN_0003d2c4
// 地址：0x3d2c4
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_0003d2c4(int param_1,char *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  undefined4 uVar5;

  iVar1 = atoi(param_2);
  iVar1 = FUN_0001c8f8(*(undefined4 *)(param_1 + 0xcc),iVar1);
  if ((((iVar1 == 0) || (*(int *)(iVar1 + 0x36c) == 0)) || (*(int *)(iVar1 + 0x370) == 0)) ||
     (*(int *)(iVar1 + 0x37c) == 0)) {
    pcVar4 = "DPP: Not a valid network profile for reconfiguration";
  }
  else {
    pcVar4 = strstr(param_2," iter=");
    if (pcVar4 == (char *)0x0) {
      iVar2 = 1;
    }
    else {
      iVar2 = atoi(pcVar4 + 6);
      if (iVar2 < 1) {
        return 0xffffffff;
      }
    }
    if (*(int *)(param_1 + 0xf88) == 0) {
      FUN_00034fb0(*(undefined4 *)(param_1 + 0x105c));
      iVar3 = FUN_00034ddc(*(undefined4 *)(iVar1 + 0x37c),*(undefined4 *)(iVar1 + 0x380),
                           *(undefined4 *)(iVar1 + 900),*(undefined4 *)(iVar1 + 0x388));
      *(int *)(param_1 + 0x105c) = iVar3;
      if (iVar3 != 0) {
        if (3 < *(uint *)(param_1 + 0x1c0)) {
          FUN_000204c8(2,"DPP: Disconnect for reconfiguration");
          *(byte *)(param_1 + 0xd82) = *(byte *)(param_1 + 0xd82) | 0x20;
          FUN_000caca2(param_1,3);
        }
        FUN_0003b8d0(param_1);
        *(undefined1 *)(param_1 + 4000) = 1;
        uVar5 = *(undefined4 *)(iVar1 + 8);
        *(undefined4 *)(param_1 + 0xfa4) = 0;
        *(int *)(param_1 + 0x1054) = iVar1;
        *(undefined4 *)(param_1 + 0x1058) = uVar5;
        *(int *)(param_1 + 0x1044) = iVar2;
        *(undefined4 *)(param_1 + 0x1048) = 0;
        *(undefined4 *)(param_1 + 0x104c) = 0;
        *(undefined4 *)(param_1 + 0x1050) = 0;
        uVar5 = FUN_000256e6(0,0,&LAB_0003d00c_1,param_1,0);
        return uVar5;
      }
      pcVar4 = "DPP: Failed to generate E-id for reconfiguration";
    }
    else {
      pcVar4 =
      "DPP: Not ready to start reconfiguration - pending authentication exchange in progress";
    }
  }
  FUN_000204c8(2,pcVar4);
  return 0xffffffff;
}
