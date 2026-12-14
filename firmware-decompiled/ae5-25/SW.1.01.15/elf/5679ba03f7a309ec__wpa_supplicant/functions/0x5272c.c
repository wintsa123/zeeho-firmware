// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00020a34，使用字符串 "P2P: Failed to stop P2P listen offload"，并访问全局量 LAB_00052754，根据条件分支处理。
// 名称：FUN_0005272c
// 地址：0x5272c
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_0005272c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  code *pcVar2;
  undefined4 extraout_r3;
  undefined4 uVar3;

  if (*(int *)(param_1 + 0xcc4) == 0) {
    return 0;
  }
  pcVar2 = *(code **)(*(int *)(param_1 + 0x1a8) + 0x270);
  if (pcVar2 == (code *)0x0) {
    iVar1 = -1;
    uVar3 = 0;
  }
  else {
    iVar1 = (*pcVar2)(*(undefined4 *)(param_1 + 0x128));
    uVar3 = extraout_r3;
    if (-1 < iVar1) goto LAB_00052754;
  }
  FUN_00020a34(param_1,2,"P2P: Failed to stop P2P listen offload",uVar3,param_4);
LAB_00052754:
  *(undefined4 *)(param_1 + 0xcc4) = 0;
  return iVar1;
}
