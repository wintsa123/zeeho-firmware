// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00010d98、FUN_00010d14、fwrite、stream、fputc，使用字符串 "dfb_surface_unlock_buffer"，并访问全局量 LAB_00011030，根据条件分支处理。
// 名称：FUN_00010e80
// 地址：0x10e80
// 组件：libidirectfbimageprovider_gif.so
// 反编译器：Ghidra 12.2

int FUN_00010e80(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  int iVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  char *pcVar11;
  int local_134;
  undefined1 auStack_12c [264];

  if (*(int *)(param_1 + 0x484) != 0) {
    *(undefined4 *)(param_1 + 0x484) = 0;
    do {
      iVar1 = FUN_00010d98(param_1,*(undefined4 *)(param_1 + 0x488));
      *(int *)(param_1 + 0x49c) = iVar1;
      *(int *)(param_1 + 0x498) = iVar1;
    } while (iVar1 == *(int *)(param_1 + 0x4a0));
    return iVar1;
  }
  piVar6 = (int *)(param_1 + 0x84a8);
  piVar7 = *(int **)("dfb_surface_unlock_buffer" + param_1 + 2);
  if (piVar6 < piVar7) {
    iVar1 = piVar7[-1];
    *(int **)("dfb_surface_unlock_buffer" + param_1 + 2) = piVar7 + -1;
  }
  else {
    while (iVar1 = FUN_00010d98(param_1,*(undefined4 *)(param_1 + 0x488)), -1 < iVar1) {
      iVar2 = *(int *)(param_1 + 0x4a0);
      if (iVar2 == iVar1) {
        local_134 = 0;
        if (iVar1 < 1) goto LAB_00011030;
        puVar9 = (undefined4 *)(param_1 + 0x4a4);
        piVar7 = (int *)(param_1 + 0x44a4);
        iVar2 = 0;
        do {
          puVar9 = puVar9 + 1;
          *puVar9 = 0;
          piVar7 = piVar7 + 1;
          *piVar7 = iVar2;
          iVar2 = iVar2 + 1;
        } while (iVar1 != iVar2);
        if (iVar1 != 0x1000) {
          local_134 = iVar1;
LAB_00011030:
          iVar2 = (local_134 + 0x12a) * 4;
          puVar10 = (undefined4 *)(iVar2 + -4 + param_1);
          puVar9 = (undefined4 *)(iVar2 + 0x3ffc + param_1);
          do {
            local_134 = local_134 + 1;
            puVar9 = puVar9 + 1;
            *puVar9 = 0;
            puVar10 = puVar10 + 1;
            *puVar10 = 0;
          } while (local_134 != 0x1000);
        }
        *(int *)(param_1 + 0x494) = iVar1 << 1;
        *(int *)(param_1 + 0x490) = iVar1 + 2;
        *(int *)(param_1 + 0x488) = *(int *)(param_1 + 0x48c) + 1;
        *(int **)("dfb_surface_unlock_buffer" + param_1 + 2) = piVar6;
        iVar1 = FUN_00010d98(param_1);
        *(int *)(param_1 + 0x49c) = iVar1;
        *(int *)(param_1 + 0x498) = iVar1;
        return iVar1;
      }
      if (iVar1 == *(int *)(param_1 + 0x4a4)) {
        if (DAT_00023095 == '\0') {
          do {
            iVar1 = FUN_00010d14(*(undefined4 *)(param_1 + 4),auStack_12c);
          } while (0 < iVar1);
          if (iVar1 != 0) {
            fwrite("(GIFLOADER) missing EOD in data stream (common occurence)",1,0x39,stderr);
            fputc(10,stderr);
          }
        }
        return -2;
      }
      if (*(int *)(param_1 + 0x490) <= iVar1) {
        puVar9 = *(undefined4 **)("dfb_surface_unlock_buffer" + param_1 + 2);
        uVar4 = *(undefined4 *)(param_1 + 0x498);
        piVar7 = puVar9 + 1;
        *(int **)("dfb_surface_unlock_buffer" + param_1 + 2) = piVar7;
        *puVar9 = uVar4;
        iVar3 = *(int *)(param_1 + 0x49c);
        goto LAB_00010ef0;
      }
      piVar5 = *(int **)("dfb_surface_unlock_buffer" + param_1 + 2);
      iVar8 = iVar1;
      while (pcVar11 = "dfb_surface_unlock_buffer" + param_1 + 2, iVar2 <= iVar8) {
        iVar2 = param_1 + iVar8 * 4;
        piVar7 = piVar5 + 1;
        *(int **)pcVar11 = piVar7;
        *piVar5 = *(int *)(iVar2 + 0x44a8);
        iVar3 = *(int *)(iVar2 + 0x4a8);
        if (iVar3 == iVar8) {
          fwrite("(GIFLOADER) circular table entry BIG ERROR",1,0x2a,stderr);
          fputc(10,stderr);
          iVar3 = *(int *)(iVar2 + 0x4a8);
          piVar7 = *(int **)pcVar11;
        }
LAB_00010ef0:
        piVar5 = piVar7;
        iVar8 = iVar3;
        iVar2 = *(int *)(param_1 + 0x4a0);
      }
      iVar2 = *(int *)(param_1 + (iVar8 + 0x112a) * 4);
      *(int *)(param_1 + 0x498) = iVar2;
      *(int **)pcVar11 = piVar5 + 1;
      *piVar5 = iVar2;
      iVar2 = *(int *)(param_1 + 0x490);
      if (iVar2 < 0x1000) {
        iVar3 = param_1 + iVar2 * 4;
        *(undefined4 *)(iVar3 + 0x4a8) = *(undefined4 *)(param_1 + 0x49c);
        *(undefined4 *)(iVar3 + 0x44a8) = *(undefined4 *)(param_1 + 0x498);
        iVar3 = *(int *)(param_1 + 0x494);
        *(int *)(param_1 + 0x490) = iVar2 + 1;
        if (iVar3 != 0x1000 && iVar3 <= iVar2 + 1) {
          *(int *)(param_1 + 0x494) = iVar3 << 1;
          *(int *)(param_1 + 0x488) = *(int *)(param_1 + 0x488) + 1;
        }
      }
      *(int *)(param_1 + 0x49c) = iVar1;
      if (piVar6 < piVar5 + 1) {
        iVar1 = *piVar5;
        *(int **)("dfb_surface_unlock_buffer" + param_1 + 2) = piVar5;
        return iVar1;
      }
    }
  }
  return iVar1;
}
