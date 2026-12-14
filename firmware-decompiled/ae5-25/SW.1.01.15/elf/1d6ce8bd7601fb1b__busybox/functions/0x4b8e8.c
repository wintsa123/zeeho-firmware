// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008a950、FUN_00094c64、FUN_0001b5f0、FUN_0008f540、FUN_000486e8，使用字符串 "[%u] %-22s %.40s "，并访问全局量 DAT_000d9a80，根据条件分支处理。
// 名称：FUN_0004b8e8
// 地址：0x4b8e8
// 组件：busybox
// 反编译器：Ghidra 12.2

int FUN_0004b8e8(int param_1,int param_2,uint param_3)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined1 *puVar5;
  int *piVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  undefined4 *puVar10;

  piVar2 = DAT_000d9a80;
  uVar7 = param_3 & 0x7f;
  if (uVar7 == 0) {
    bVar1 = true;
  }
  else if ((param_3 & 0xffff) - 1 < 0xff) {
    bVar1 = true;
  }
  else {
    bVar1 = false;
  }
  if (param_1 == 0) {
LAB_0004b910:
    iVar4 = DAT_000d9a80[0xe];
    for (piVar6 = (int *)iVar4; piVar6 != (int *)0x0; piVar6 = (int *)*piVar6) {
      for (iVar9 = 0; iVar9 < piVar6[1]; iVar9 = iVar9 + 1) {
        puVar10 = (undefined4 *)(piVar6[7] + iVar9 * 0x24);
        if (*(int *)(piVar6[7] + iVar9 * 0x24) == param_2) {
          if (!bVar1) {
            piVar6[3] = piVar6[3] + 1;
            return -1;
          }
          iVar9 = DAT_000d9a80[6];
          if ((param_3 & 0xffff) - 1 < 0xff) {
            uVar7 = uVar7 + 0x80;
          }
          else {
            uVar7 = (param_3 & 0xffff) >> 8;
          }
          puVar10[4] = uVar7;
          if (iVar9 == param_2) {
            piVar2[0x18] = uVar7;
          }
          *puVar10 = 0;
          iVar9 = piVar6[2];
          piVar6[2] = iVar9 + -1;
          if (iVar9 + -1 != 0) {
            return -1;
          }
          if (*piVar2 == 0) {
            if (piVar6 == (int *)iVar4) {
              return -1;
            }
          }
          else {
            FUN_0008a950("[%u] %-22s %.40s\n",piVar6[4],&DAT_000aee17,piVar6[6]);
          }
          FUN_00094c64(piVar6);
          return -1;
        }
      }
    }
  }
  else {
    iVar9 = *(int *)(param_1 + 4);
    iVar4 = iVar9;
    do {
      iVar3 = iVar4;
      iVar4 = iVar3 + -1;
      if (iVar4 < 0) goto LAB_0004b910;
      iVar8 = iVar4 * 0x24;
    } while (*(int *)(*(int *)(param_1 + 0x1c) + iVar8) != param_2);
    if (bVar1) {
      *(undefined4 *)(*(int *)(param_1 + 0x1c) + iVar8) = 0;
      *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + -1;
      if ((param_3 & 0xffff) - 1 < 0xff) {
        if (iVar3 == iVar9) {
          if ((uVar7 == 2) || (uVar7 == 0xd)) {
            puVar5 = &DAT_000a750b;
          }
          else {
            puVar5 = (undefined1 *)FUN_0001b5f0(uVar7);
          }
          FUN_0008f540(puVar5);
        }
        uVar7 = uVar7 + 0x80;
      }
      else {
        uVar7 = (param_3 & 0xffff) >> 8;
      }
      *(uint *)(*(int *)(param_1 + 0x1c) + iVar8 + 0x10) = uVar7;
    }
    else {
      *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + 1;
    }
    iVar4 = FUN_000486e8(param_1);
    if (-1 < iVar4) {
      if (*DAT_000d9a80 != 0) {
        if (*(int *)(param_1 + 8) == 0) {
          return iVar4;
        }
        FUN_0004b804(param_1);
        return iVar4;
      }
      if (*(int *)(param_1 + 8) == 0) {
        return iVar4;
      }
    }
  }
  return -1;
}
