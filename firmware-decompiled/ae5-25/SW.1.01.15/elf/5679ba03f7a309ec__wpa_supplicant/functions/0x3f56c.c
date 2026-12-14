// 功能：内部函数：作为内部辅助例程执行数据处理；调用 memcmp、FUN_0003e438、FUN_000204c8，使用字符串 "TDLS: Peer %02x:%02x:%02x:%02x:%02x:%02x not …"，并访问全局量 LAB_0003f5e4，根据条件分支处理。
// 名称：FUN_0003f56c
// 地址：0x3f56c
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_0003f56c(int param_1,undefined1 *param_2,undefined4 param_3)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  undefined1 uVar6;
  int iVar7;
  undefined4 uVar8;
  char *pcVar9;
  int *piVar10;

  if ((*(int *)(param_1 + 0x4d0) == 0) && (*(int *)(param_1 + 0x4d4) != 0)) {
    for (piVar10 = *(int **)(param_1 + 0x4c4); piVar10 != (int *)0x0; piVar10 = (int *)*piVar10) {
      iVar7 = memcmp(piVar10 + 3,param_2,6);
      if (iVar7 == 0) {
        if (piVar10[0x4c] != 0) {
          uVar8 = FUN_0003e438(param_1,piVar10,param_3);
          return uVar8;
        }
        uVar1 = param_2[5];
        uVar2 = *param_2;
        pcVar9 = "TDLS: Peer %02x:%02x:%02x:%02x:%02x:%02x not connected - cannot Teardown link";
        uVar3 = param_2[4];
        uVar4 = param_2[3];
        uVar5 = param_2[2];
        uVar6 = param_2[1];
        goto LAB_0003f5e4;
      }
    }
    uVar1 = param_2[5];
    uVar2 = *param_2;
    pcVar9 = "TDLS: Could not find peer %02x:%02x:%02x:%02x:%02x:%02x for link Teardown";
    uVar3 = param_2[4];
    uVar4 = param_2[3];
    uVar5 = param_2[2];
    uVar6 = param_2[1];
LAB_0003f5e4:
    FUN_000204c8(2,pcVar9,uVar2,uVar6,uVar5,uVar4,uVar3,uVar1);
  }
  return 0xffffffff;
}
