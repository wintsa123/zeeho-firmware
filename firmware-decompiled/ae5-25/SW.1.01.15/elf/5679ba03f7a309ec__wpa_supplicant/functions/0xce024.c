// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00020a34、frequencies、memset、FUN_000cdfd8，使用字符串 "Determining shared radio frequencies (max len…"，并访问全局量 LAB_000ce0c0，根据条件分支处理。
// 名称：FUN_000ce024
// 地址：0xce024
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_000ce024(int param_1,void *param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iStack_28;
  void *pvStack_24;
  int iStack_20;

  iStack_28 = param_1;
  pvStack_24 = param_2;
  iStack_20 = param_3;
  FUN_00020a34(param_1,2,"Determining shared radio frequencies (max len %u)",param_3);
  iVar5 = 0;
  memset(param_2,0,param_3 << 3);
  piVar3 = *(int **)(*(int *)(param_1 + 4) + 0x18);
  do {
    if ((piVar3 == (int *)(*(int *)(param_1 + 4) + 0x18)) || (iVar5 == param_3)) {
      FUN_000cdfd8(param_1,"completed iteration",param_2,iVar5);
      return iVar5;
    }
    iVar2 = piVar3[0x3b];
    if ((iVar2 != 0) && (piVar3[0x3f] != 0)) {
      if ((*(int *)(iVar2 + 0x230) - 2U < 2) || (*(int *)(iVar2 + 0x230) == 5)) {
        iVar2 = *(int *)(iVar2 + 0x248);
      }
      else {
        if ((*(code **)(piVar3[0x68] + 8) == (code *)0x0) ||
           (iVar2 = (**(code **)(piVar3[0x68] + 8))(piVar3[0x48],&iStack_28), iVar2 != 0))
        goto LAB_000ce0c0;
        iVar2 = piVar3[0x3f];
      }
      for (iVar4 = 0; iVar5 != iVar4; iVar4 = iVar4 + 1) {
        if (*(int *)((int)param_2 + iVar4 * 8) == iVar2) goto LAB_000ce0a0;
      }
      *(int *)((int)param_2 + iVar5 * 8) = iVar2;
      iVar4 = iVar5;
      iVar5 = iVar5 + 1;
LAB_000ce0a0:
      if (*(int *)(piVar3[0x3b] + 0x230) == 0) {
        if (*(int *)(piVar3[0x3b] + 0x2b8) == 0) {
          uVar1 = 1;
        }
        else {
          uVar1 = 2;
        }
        *(uint *)((int)param_2 + iVar4 * 8 + 4) = *(uint *)((int)param_2 + iVar4 * 8 + 4) | uVar1;
      }
    }
LAB_000ce0c0:
    piVar3 = (int *)*piVar3;
  } while( true );
}
