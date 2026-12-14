// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001eedc、FUN_0007dbd8、FUN_000403ec，操作全局量 LAB_00047d88、LAB_00047db2，根据条件分支处理，包含循环遍历。
// 名称：FUN_00047c4c
// 地址：0x47c4c
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

int FUN_00047c4c(int param_1,uint param_2)

{
  longlong lVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  char cVar5;
  uint uVar6;
  code *pcVar7;
  int iVar8;
  int iVar9;
  longlong lVar10;
  int local_3c;
  int local_38;
  undefined4 local_34;
  undefined4 uStack_30;
  uint local_2c;

  if (*(int *)(param_1 + 0x2c) != 0) {
    return *(int *)(param_1 + 0x2c);
  }
  if ((*(int *)(param_1 + 0xd8) == 0) && (iVar8 = FUN_0001eedc(param_1,4), iVar8 != 0)) {
    return iVar8;
  }
  if (*(char *)(param_1 + 7) != '\0') goto LAB_00047d88;
  if ((**(int **)(param_1 + 0x44) == 0) || (*(char *)(param_1 + 5) == '\x04')) {
LAB_00047db2:
    *(undefined4 *)(param_1 + 0x58) = *(undefined4 *)(param_1 + 0x50);
    *(undefined4 *)(param_1 + 0x5c) = *(undefined4 *)(param_1 + 0x54);
    goto LAB_00047d88;
  }
  uVar2 = (**(code **)(**(int **)(param_1 + 0x40) + 0x30))();
  if ((uVar2 & 0x200) == 0) {
    iVar8 = *(int *)(param_1 + 0x50);
    iVar9 = *(int *)(param_1 + 0x54);
    uVar6 = *(uint *)(param_1 + 0x30);
    local_2c = uVar6 << 0x18 | (uVar6 >> 8 & 0xff) << 0x10 | (uVar6 >> 0x10 & 0xff) << 8 |
               uVar6 >> 0x18;
    local_34 = 0xf905d5d9;
    uStack_30 = 0xd763a120;
    if (iVar8 != 0 || iVar9 != 0) {
      uVar6 = *(uint *)(param_1 + 0x9c);
      lVar10 = FUN_0007dbd8(iVar8 + -1,iVar9 + -1 + (uint)(iVar8 != 0),uVar6,0);
      lVar1 = (lVar10 + 1U & 0xffffffff) * (ulonglong)uVar6;
      iVar8 = (int)lVar1;
      iVar9 = uVar6 * (int)(lVar10 + 1U >> 0x20) + (int)((ulonglong)lVar1 >> 0x20);
    }
    pcVar7 = *(code **)(**(int **)(param_1 + 0x44) + 8);
    iVar3 = (*pcVar7)(*(int **)(param_1 + 0x44),&local_3c,8,pcVar7,iVar8,iVar9);
    if (iVar3 == 0) {
      if ((local_3c == -0x6fa2a27) && (local_38 == -0x289c5ee0)) {
        pcVar7 = *(code **)(**(int **)(param_1 + 0x44) + 0xc);
        iVar3 = (*pcVar7)(*(int **)(param_1 + 0x44),&DAT_00085a34,1,pcVar7,iVar8,iVar9);
        goto LAB_00047d22;
      }
    }
    else {
LAB_00047d22:
      if (iVar3 != 0 && iVar3 != 0x20a) {
        return iVar3;
      }
    }
    if (*(char *)(param_1 + 8) != '\0') {
      piVar4 = *(int **)(param_1 + 0x44);
      if (-1 < (int)(uVar2 << 0x15)) {
        iVar8 = (**(code **)(*piVar4 + 0x14))(piVar4,*(undefined1 *)(param_1 + 0xc));
        if (iVar8 != 0) {
          return iVar8;
        }
        pcVar7 = *(code **)(**(int **)(param_1 + 0x44) + 0xc);
        iVar8 = (*pcVar7)(*(int **)(param_1 + 0x44),&local_34,0xc,pcVar7,
                          *(undefined4 *)(param_1 + 0x58),*(undefined4 *)(param_1 + 0x5c));
        if (iVar8 != 0) {
          return iVar8;
        }
        goto LAB_00047d5e;
      }
      iVar8 = (**(code **)(*piVar4 + 0xc))
                        (piVar4,&local_34,0xc,*(code **)(*piVar4 + 0xc),
                         *(undefined4 *)(param_1 + 0x58),*(undefined4 *)(param_1 + 0x5c));
      goto joined_r0x00047e10;
    }
    pcVar7 = *(code **)(**(int **)(param_1 + 0x44) + 0xc);
    iVar8 = (*pcVar7)(*(int **)(param_1 + 0x44),&local_34,0xc,pcVar7,*(undefined4 *)(param_1 + 0x58)
                      ,*(undefined4 *)(param_1 + 0x5c));
    if (iVar8 != 0) {
      return iVar8;
    }
    if (-1 < (int)(uVar2 << 0x15)) goto LAB_00047d5e;
  }
  else {
    if ((int)(uVar2 << 0x15) < 0) goto LAB_00047db2;
LAB_00047d5e:
    cVar5 = *(char *)(param_1 + 0xc);
    if (cVar5 == '\x03') {
      cVar5 = '\x13';
    }
    iVar8 = (**(code **)(**(int **)(param_1 + 0x44) + 0x14))(*(int **)(param_1 + 0x44),cVar5);
joined_r0x00047e10:
    if (iVar8 != 0) {
      return iVar8;
    }
  }
  param_2 = param_2 & 1;
  if ((uVar2 & 0x200) != 0) {
    param_2 = 0;
  }
  *(undefined4 *)(param_1 + 0x58) = *(undefined4 *)(param_1 + 0x50);
  *(undefined4 *)(param_1 + 0x5c) = *(undefined4 *)(param_1 + 0x54);
  if (param_2 != 0) {
    *(undefined4 *)(param_1 + 0x30) = 0;
    iVar8 = FUN_000403ec(param_1);
    if (iVar8 != 0) {
      return iVar8;
    }
  }
LAB_00047d88:
  piVar4 = *(int **)(param_1 + 0xd4);
  for (iVar8 = *piVar4; iVar8 != 0; iVar8 = *(int *)(iVar8 + 0x20)) {
    *(ushort *)(iVar8 + 0x18) = *(ushort *)(iVar8 + 0x18) & 0xfff7;
  }
  piVar4[2] = piVar4[1];
  *(undefined1 *)(param_1 + 0x11) = 4;
  return 0;
}
