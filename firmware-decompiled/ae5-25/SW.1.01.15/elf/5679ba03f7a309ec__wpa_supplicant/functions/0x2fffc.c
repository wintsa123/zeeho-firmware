// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000b25fc、FUN_00032d64、FUN_000252ba、FUN_0002be12、FUN_0002ef60，使用字符串 "DPP: Unsupported group in c-sign-key"，根据条件分支处理，包含循环遍历。
// 名称：FUN_0002fffc
// 地址：0x2fffc
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_0002fffc(int param_1,int param_2)

{
  uint *puVar1;
  undefined2 uVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  char *pcVar6;
  int *piVar7;
  int *piVar8;
  uint uVar9;

  if ((*(int *)(param_2 + 4) != 0) && (*(int *)(param_2 + 8) != 0)) {
    uVar2 = FUN_000b25fc();
    iVar3 = FUN_00032d64(uVar2);
    if (iVar3 == 0) {
      pcVar6 = "DPP: Unsupported group in c-sign-key";
    }
    else {
      uVar2 = FUN_000b25fc(*(undefined4 *)(param_2 + 8));
      iVar4 = FUN_00032d64(uVar2);
      if (iVar4 == 0) {
        pcVar6 = "DPP: Unsupported group in ppKey";
      }
      else {
        if (iVar3 == iVar4) {
          piVar5 = (int *)FUN_000252ba(0x48);
          if (piVar5 == (int *)0x0) {
            return -1;
          }
          iVar4 = *(int *)(param_2 + 4);
          piVar5[0xe] = iVar3;
          piVar5[4] = iVar4;
          *(undefined4 *)(param_2 + 4) = 0;
          piVar5[0x11] = *(int *)(param_2 + 8);
          *(undefined4 *)(param_2 + 8) = 0;
          piVar5[3] = 1;
          iVar3 = FUN_0002be12();
          if (iVar3 < 0) {
            FUN_0002ef60(piVar5);
            return -1;
          }
          piVar7 = *(int **)(param_1 + 0xc);
          piVar8 = piVar7;
          uVar9 = 0;
          while (piVar8 != (int *)(param_1 + 0xc)) {
            puVar1 = (uint *)(piVar8 + 2);
            piVar8 = (int *)*piVar8;
            if (uVar9 < *puVar1) {
              uVar9 = *puVar1;
            }
          }
          *piVar5 = (int)piVar7;
          piVar5[1] = (int)piVar8;
          piVar5[2] = uVar9 + 1;
          piVar7[1] = (int)piVar5;
          *(int **)(param_1 + 0xc) = piVar5;
          return uVar9 + 1;
        }
        pcVar6 = "DPP: Mismatch in c-sign-key and ppKey groups";
      }
    }
    FUN_000204c8(3,pcVar6);
  }
  return -1;
}
