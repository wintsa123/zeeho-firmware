// 功能：内部函数：作为内部辅助例程执行数据处理；调用 strstr、atoi、FUN_0002fad8、FUN_000204c8、FUN_0003b8d0，使用字符串 "own="，并访问全局量 LAB_0003d00c_1，根据条件分支处理。
// 名称：FUN_0003cd94
// 地址：0x3cd94
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_0003cd94(int param_1,char *param_2)

{
  char *pcVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;

  pcVar1 = strstr(param_2," own=");
  if (pcVar1 != (char *)0x0) {
    iVar2 = atoi(pcVar1 + 5);
    iVar2 = FUN_0002fad8(*(undefined4 *)(param_1 + 0xf84),iVar2);
    if (iVar2 == 0) {
      FUN_000204c8(2,"DPP: Identified bootstrap info not found");
    }
    else {
      pcVar1 = strstr(param_2," iter=");
      if (pcVar1 == (char *)0x0) {
        iVar3 = 1;
      }
      else {
        iVar3 = atoi(pcVar1 + 6);
        if (iVar3 < 1) {
          return 0xffffffff;
        }
      }
      pcVar1 = strstr(param_2," listen=");
      if (pcVar1 == (char *)0x0) {
        iVar4 = 0;
      }
      else {
        iVar4 = atoi(pcVar1 + 8);
        if (iVar4 < 1) {
          return 0xffffffff;
        }
      }
      FUN_0003b8d0(param_1);
      *(undefined1 *)(param_1 + 4000) = 1;
      *(undefined4 *)(param_1 + 0xfa4) = 0;
      *(int *)(param_1 + 0x1038) = iVar2;
      iVar2 = FUN_00030146(iVar2);
      *(int *)(param_1 + 0x1034) = iVar2;
      if (iVar2 != 0) {
        *(int *)(param_1 + 0x1044) = iVar3;
        *(undefined4 *)(param_1 + 0x1048) = 0;
        *(undefined4 *)(param_1 + 0x104c) = 0;
        *(int *)(param_1 + 0x1050) = iVar4;
        uVar5 = FUN_000256e6(0,0,&LAB_0003d00c_1,param_1,0);
        return uVar5;
      }
    }
  }
  return 0xffffffff;
}
