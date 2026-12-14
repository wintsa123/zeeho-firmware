// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00011738、FUN_000116a8、direct_messages_error、stream，使用字符串 "_ITM_deregisterTMCloneTable"，并访问全局量 LAB_000119d4，根据条件分支处理。
// 名称：FUN_00011818
// 地址：0x11818
// 组件：libidirectfbvideoprovider_gif.so
// 反编译器：Ghidra 12.2

int FUN_00011818(int param_1)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  int *piVar10;
  int iVar11;
  undefined1 auStack_12c [264];

  if (*(int *)(param_1 + 0x4e0) != 0) {
    *(undefined4 *)(param_1 + 0x4e0) = 0;
    do {
      iVar1 = FUN_00011738(param_1,*(undefined4 *)(param_1 + 0x4e4));
      *(int *)(param_1 + 0x4f8) = iVar1;
      *(int *)(param_1 + 0x4f4) = iVar1;
    } while (iVar1 == *(int *)(param_1 + 0x4fc));
    return iVar1;
  }
  piVar3 = (int *)(param_1 + 0x8504);
  piVar4 = *(int **)("_ITM_deregisterTMCloneTable" + param_1 + 0xc);
  if (piVar3 < piVar4) {
    iVar1 = piVar4[-1];
    *(int **)("_ITM_deregisterTMCloneTable" + param_1 + 0xc) = piVar4 + -1;
  }
  else {
    while (iVar1 = FUN_00011738(param_1,*(undefined4 *)(param_1 + 0x4e4)), -1 < iVar1) {
      iVar7 = *(int *)(param_1 + 0x4fc);
      if (iVar7 == iVar1) {
        iVar7 = 0;
        if (iVar1 < 1) goto LAB_000119d4;
        puVar5 = (undefined4 *)(param_1 + 0x500);
        piVar4 = (int *)(param_1 + 0x4500);
        iVar7 = 0;
        do {
          puVar5 = puVar5 + 1;
          *puVar5 = 0;
          piVar4 = piVar4 + 1;
          *piVar4 = iVar7;
          iVar7 = iVar7 + 1;
        } while (iVar1 != iVar7);
        iVar7 = iVar1;
        if (iVar1 != 0x1000) {
LAB_000119d4:
          iVar11 = (iVar7 + 0x141) * 4;
          puVar6 = (undefined4 *)(iVar11 + -4 + param_1);
          puVar5 = (undefined4 *)(iVar11 + 0x3ffc + param_1);
          do {
            iVar7 = iVar7 + 1;
            puVar5 = puVar5 + 1;
            *puVar5 = 0;
            puVar6 = puVar6 + 1;
            *puVar6 = 0;
          } while (iVar7 != 0x1000);
        }
        *(int *)(param_1 + 0x4f0) = iVar1 << 1;
        *(int *)(param_1 + 0x4ec) = iVar1 + 2;
        *(int *)(param_1 + 0x4e4) = *(int *)(param_1 + 0x4e8) + 1;
        *(int **)("_ITM_deregisterTMCloneTable" + param_1 + 0xc) = piVar3;
        iVar1 = FUN_00011738(param_1);
        *(int *)(param_1 + 0x4f8) = iVar1;
        *(int *)(param_1 + 0x4f4) = iVar1;
        return iVar1;
      }
      if (iVar1 == *(int *)(param_1 + 0x500)) {
        if (DAT_000230bc == 0) {
          do {
            iVar1 = FUN_000116a8(*(undefined4 *)(param_1 + 4),auStack_12c);
          } while (0 < iVar1);
          if ((iVar1 != 0) && (-1 < *direct_config << 0x1c)) {
            direct_messages_error
                      (
                      "IDirectFBVideoProvider_GIF: \"missing EOD in data stream (common occurence)\"!\n"
                      );
          }
        }
        return -2;
      }
      if (iVar1 < *(int *)(param_1 + 0x4ec)) {
        piVar4 = *(int **)("_ITM_deregisterTMCloneTable" + param_1 + 0xc);
        iVar11 = iVar1;
      }
      else {
        puVar5 = *(undefined4 **)("_ITM_deregisterTMCloneTable" + param_1 + 0xc);
        uVar9 = *(undefined4 *)(param_1 + 0x4f4);
        piVar4 = puVar5 + 1;
        *(int **)("_ITM_deregisterTMCloneTable" + param_1 + 0xc) = piVar4;
        *puVar5 = uVar9;
        iVar11 = *(int *)(param_1 + 0x4f8);
        iVar7 = *(int *)(param_1 + 0x4fc);
      }
      piVar10 = (int *)("_ITM_deregisterTMCloneTable" + param_1 + 0xc);
      piVar2 = piVar4;
      if (iVar7 <= iVar11) {
        do {
          while( true ) {
            iVar8 = param_1 + iVar11 * 4;
            piVar4 = piVar2 + 1;
            *piVar10 = (int)piVar4;
            *piVar2 = *(int *)(iVar8 + 0x4504);
            iVar7 = *(int *)(iVar8 + 0x504);
            if ((*(int *)(iVar8 + 0x504) == iVar11) && (iVar7 = iVar11, -1 < *direct_config << 0x1c)
               ) break;
            iVar11 = iVar7;
            piVar2 = piVar4;
            if (iVar11 < *(int *)(param_1 + 0x4fc)) goto LAB_000118d6;
          }
          direct_messages_error("IDirectFBVideoProvider_GIF: \"circular table entry BIG ERROR\"!\n")
          ;
          iVar11 = *(int *)(iVar8 + 0x504);
          piVar4 = (int *)*piVar10;
          piVar2 = piVar4;
        } while (*(int *)(param_1 + 0x4fc) <= iVar11);
      }
LAB_000118d6:
      iVar7 = *(int *)(param_1 + (iVar11 + 0x1140) * 4 + 4);
      *(int *)(param_1 + 0x4f4) = iVar7;
      *piVar10 = (int)(piVar4 + 1);
      *piVar4 = iVar7;
      iVar7 = *(int *)(param_1 + 0x4ec);
      if (iVar7 < 0x1000) {
        iVar11 = param_1 + iVar7 * 4;
        *(undefined4 *)(iVar11 + 0x504) = *(undefined4 *)(param_1 + 0x4f8);
        *(undefined4 *)(iVar11 + 0x4504) = *(undefined4 *)(param_1 + 0x4f4);
        iVar11 = *(int *)(param_1 + 0x4f0);
        *(int *)(param_1 + 0x4ec) = iVar7 + 1;
        if (iVar11 != 0x1000 && iVar11 <= iVar7 + 1) {
          *(int *)(param_1 + 0x4f0) = iVar11 << 1;
          *(int *)(param_1 + 0x4e4) = *(int *)(param_1 + 0x4e4) + 1;
        }
      }
      *(int *)(param_1 + 0x4f8) = iVar1;
      if (piVar3 < piVar4 + 1) {
        iVar1 = *piVar4;
        *(int **)("_ITM_deregisterTMCloneTable" + param_1 + 0xc) = piVar4;
        return iVar1;
      }
    }
  }
  return iVar1;
}
