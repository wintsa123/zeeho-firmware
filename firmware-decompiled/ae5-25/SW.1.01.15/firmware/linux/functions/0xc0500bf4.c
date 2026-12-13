// 功能：查找 keyring_by_name。
// 名称：find_keyring_by_name
// 地址：0xc0500bf4
// 组件：Linux
// 反编译器：Ghidra 12.2

int * find_keyring_by_name(byte *param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int *piVar5;
  byte *pbVar6;
  int *piVar7;
  int *piVar8;
  int aiStack_28 [4];

  piVar5 = (int *)&DAT_ffffffea;
  if (param_1 != (byte *)0x0) {
    uVar4 = (uint)*param_1;
    if (uVar4 == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = 0;
      pbVar6 = param_1;
      do {
        uVar3 = uVar3 + uVar4;
        pbVar6 = pbVar6 + 1;
        uVar4 = (uint)*pbVar6;
      } while (uVar4 != 0);
      uVar3 = uVar3 & 0x1f;
    }
    piVar5 = *(int **)(uVar3 * 8 + -0x3f7ba244);
    if ((piVar5 != (int *)0x0) && (piVar8 = (int *)(uVar3 * 8 + -0x3f7ba244), piVar8 != piVar5)) {
      do {
        piVar7 = piVar5 + -0x15;
        if (((*(int *)(piVar5[-0xd] + 0x24) != -1) && (-1 < piVar5[-4] << 0x1e)) &&
           (iVar2 = strcmp((char *)piVar5[-2],(char *)param_1), iVar2 == 0)) {
          if (param_2 == 0) {
            iVar2 = key_task_permission(piVar7,*(undefined4 *)
                                                (*(int *)(((uint)aiStack_28 & 0xffffe000) + 0xc) +
                                                0x308),8);
            if (-1 < iVar2) goto LAB_c0500c66;
          }
          else if (piVar5[-4] << 0x16 < 0) {
LAB_c0500c66:
            HintPreloadData(piVar7);
            do {
              ExclusiveAccess(piVar7);
              iVar2 = *piVar7;
              if (iVar2 == 0) goto LAB_c0500c86;
              bVar1 = (bool)hasExclusiveAccess(piVar7);
            } while (!bVar1);
            *piVar7 = iVar2 + 1;
LAB_c0500c86:
            if (iVar2 != 0) {
              current_kernel_time64(aiStack_28);
              piVar5[-10] = aiStack_28[0];
              return piVar7;
            }
          }
        }
        piVar5 = (int *)*piVar5;
      } while (piVar8 != piVar5);
    }
    piVar5 = (int *)0xffffff82;
  }
  return piVar5;
}
