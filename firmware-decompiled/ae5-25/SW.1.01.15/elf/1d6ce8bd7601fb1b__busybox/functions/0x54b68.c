// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000547f4、FUN_0009cd58、FUN_000986b4、FUN_0009eb1e、FUN_00053ec0，使用字符串 "change directory, want remove old logfile"，并访问全局量 DAT_000d9a80，根据条件分支处理。
// 名称：FUN_00054b68
// 地址：0x54b68
// 组件：busybox
// 反编译器：Ghidra 12.2

uint FUN_00054b68(int param_1,int param_2,uint param_3)

{
  undefined1 uVar1;
  int *piVar2;
  undefined4 *puVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  uint uVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  int iVar12;
  undefined4 *puVar13;
  undefined4 local_48 [2];
  undefined2 local_40;
  undefined1 local_3e [17];
  undefined1 local_2d;

  piVar2 = DAT_000d9a80;
  iVar12 = param_1 * 0x58 + *DAT_000d9a80;
  if (*(uint *)(iVar12 + 0x10) != 0) {
    if (*(uint *)(iVar12 + 0x10) <= *(uint *)(iVar12 + 0xc)) {
      FUN_000547f4(iVar12);
    }
    uVar9 = *(int *)(iVar12 + 0x10) - *(int *)(iVar12 + 0xc);
    if (uVar9 <= param_3) {
      param_3 = uVar9;
    }
  }
LAB_00054b9e:
  uVar9 = FUN_0009cd58(param_2,1,param_3,*(undefined4 *)(iVar12 + 0x2c));
  if (uVar9 == param_3) {
    uVar9 = *(int *)(iVar12 + 0xc) + param_3;
    *(uint *)(iVar12 + 0xc) = uVar9;
    if (((*(int *)(iVar12 + 0x10) != 0) && (*(char *)(param_2 + param_3 + -1) == '\n')) &&
       ((uint)(*(int *)(iVar12 + 0x10) - piVar2[2]) <= uVar9)) {
      FUN_000547f4(iVar12);
    }
    return param_3;
  }
  piVar4 = (int *)FUN_000986b4();
  if (*piVar4 != 0x1c) goto LAB_00054c62;
  if (*(uint *)(iVar12 + 0x18) < *(uint *)(iVar12 + 0x14)) {
    while (iVar5 = FUN_0009eb1e(*(undefined4 *)(iVar12 + 0x24)), iVar5 == -1) {
      FUN_00053ec0("change directory, want remove old logfile",*(undefined4 *)(iVar12 + 8));
    }
    local_2d = 0;
    local_48[0]._0_2_ = 0x41;
    while (iVar5 = FUN_0009856e(&LAB_000ac7e8_1), iVar5 == 0) {
      FUN_00053ec0("open directory, want remove old logfile",*(undefined4 *)(iVar12 + 8));
    }
    *piVar4 = 0;
    uVar9 = 0;
    while (iVar6 = FUN_000985a2(iVar5), iVar6 != 0) {
      if (*(char *)(iVar6 + 0x13) == '@') {
        puVar10 = (undefined4 *)(iVar6 + 0x13);
        iVar7 = FUN_0008b934(puVar10);
        if (iVar7 == 0x1b) {
          uVar9 = uVar9 + 1;
          iVar7 = FUN_0008b8ec(puVar10,local_48);
          if (iVar7 < 0) {
            puVar3 = local_48;
            do {
              puVar13 = puVar3;
              puVar11 = puVar10;
              puVar10 = puVar11 + 2;
              uVar8 = puVar11[1];
              *puVar13 = *puVar11;
              puVar13[1] = uVar8;
              puVar3 = puVar13 + 2;
            } while (puVar10 != (undefined4 *)(iVar6 + 0x2b));
            uVar1 = *(undefined1 *)((int)puVar11 + 10);
            *(undefined2 *)(puVar13 + 2) = *(undefined2 *)puVar10;
            *(undefined1 *)((int)puVar13 + 10) = uVar1;
          }
        }
      }
    }
    if (*piVar4 != 0) {
      FUN_00053eb0("can\'t read directory, want remove old logfile",*(undefined4 *)(iVar12 + 8));
    }
    FUN_00098558(iVar5);
    *piVar4 = 0x1c;
    if ((*(uint *)(iVar12 + 0x18) < uVar9) && ((char)local_48[0] == '@')) {
      FUN_000974ac("warning: out of disk space, delete: %s/%s",*(undefined4 *)(iVar12 + 8),local_48)
      ;
      *piVar4 = 0;
      iVar5 = FUN_0009f054(local_48);
      if (iVar5 == -1) {
        FUN_00053eb0("can\'t unlink oldest logfile",*(undefined4 *)(iVar12 + 8));
        *piVar4 = 0x1c;
      }
      while (iVar5 = FUN_0009eb1e(piVar2[4]), iVar5 == -1) {
        FUN_0001ac18();
      }
    }
    goto LAB_00054c62;
  }
  goto LAB_00054bc4;
LAB_00054c62:
  if (*piVar4 != 0) {
LAB_00054bc4:
    FUN_00053ec0("write to current",*(undefined4 *)(iVar12 + 8));
  }
  goto LAB_00054b9e;
}
