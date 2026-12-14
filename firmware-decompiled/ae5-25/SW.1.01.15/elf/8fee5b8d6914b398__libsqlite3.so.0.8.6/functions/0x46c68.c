// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 SBORROW4、FUN_0004341c、FUN_00032260、FUN_0001779c、FUN_0001c430，操作全局量 LAB_00046e48、LAB_000331c8_1，根据条件分支处理，包含循环遍历。
// 名称：FUN_00046c68
// 地址：0x46c68
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

int FUN_00046c68(int param_1,int *param_2,uint param_3,int param_4,int param_5,int *param_6)

{
  ushort uVar1;
  undefined2 uVar2;
  int iVar3;
  char *pcVar5;
  char *pcVar4;
  uint *puVar6;
  uint *extraout_r1;
  uint uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  code *local_40;
  int local_38;
  uint local_30;
  int iStack_2c;

  if (param_2 == (int *)0x0) {
    if ((*(char *)(param_1 + 0x42) == '\x01') &&
       ((int)((uint)*(byte *)(param_1 + 0x40) << 0x1e) < 0)) {
      uVar7 = *(uint *)(param_1 + 0x10);
      iVar8 = *(int *)(param_1 + 0x14);
      if (iVar8 == param_4 && uVar7 == param_3) {
        *param_6 = 0;
        return 0;
      }
      if (((int)((iVar8 - param_4) - (uint)(uVar7 < param_3)) < 0 !=
           (SBORROW4(iVar8,param_4) != SBORROW4(iVar8 - param_4,(uint)(uVar7 < param_3))) &
          *(byte *)(param_1 + 0x40) >> 3) != 0) goto LAB_00046e48;
    }
    local_40 = (code *)0x0;
  }
  else {
    iVar8 = *param_2;
    if ((uint)*(ushort *)(iVar8 + 6) + (uint)*(ushort *)(iVar8 + 8) < 0xe) {
      uVar1 = *(ushort *)(param_2[1] + 8);
      if (**(char **)(iVar8 + 0x10) == '\0') {
        *(undefined2 *)(param_2 + 3) = 0x1ff;
      }
      else {
        *(undefined2 *)(param_2 + 3) = 0xff01;
      }
      if ((int)((uint)uVar1 << 0x1d) < 0) {
        local_40 = (code *)&LAB_000331c8_1;
      }
      else {
        if (((uVar1 & 0x19) != 0) || (*(int *)(iVar8 + 0x14) != 0)) goto LAB_00046c88;
        local_40 = FUN_00033474 + 1;
      }
    }
    else {
LAB_00046c88:
      local_40 = FUN_00033188 + 1;
    }
    *(undefined1 *)((int)param_2 + 0xb) = 0;
  }
  iVar8 = FUN_0004341c(param_1);
  if (iVar8 != 0) {
    return iVar8;
  }
  if (*(char *)(param_1 + 0x42) != '\0') {
LAB_00046cba:
    iVar8 = 0;
    iVar9 = *(int *)(param_1 + (*(char *)(param_1 + 0x44) + 0x1e) * 4);
    iVar11 = *(ushort *)(iVar9 + 0x12) - 1;
    iVar10 = iVar11 >> (1U - param_5 & 0xff);
    *(short *)(param_1 + (*(char *)(param_1 + 0x44) + 0x28) * 2) = (short)iVar10;
    if (local_40 == (code *)0x0) {
      puVar6 = &local_30;
      iVar8 = 0;
      do {
        uVar1 = *(ushort *)(*(int *)(iVar9 + 0x40) + iVar10 * 2);
        pcVar5 = (char *)(*(int *)(iVar9 + 0x44) +
                         ((uint)*(ushort *)(iVar9 + 0x14) &
                         ((uVar1 & 0xff) << 8 | (uint)(uVar1 >> 8))));
        if (*(char *)(iVar9 + 3) != '\0') {
          while (pcVar4 = pcVar5 + 1, *pcVar5 < '\0') {
            pcVar5 = pcVar4;
            if (*(char **)(iVar9 + 0x3c) <= pcVar4) {
              iVar8 = FUN_00032260(0xf79b,puVar6);
              return iVar8;
            }
          }
        }
        FUN_0001779c();
        if ((int)((iStack_2c - param_4) - (uint)(local_30 < param_3)) < 0 ==
            (SBORROW4(iStack_2c,param_4) != SBORROW4(iStack_2c - param_4,(uint)(local_30 < param_3))
            )) {
          if ((int)((param_4 - iStack_2c) - (uint)(param_3 < local_30)) < 0 ==
              (SBORROW4(param_4,iStack_2c) !=
              SBORROW4(param_4 - iStack_2c,(uint)(param_3 < local_30)))) {
            *(uint *)(param_1 + 0x10) = local_30;
            *(int *)(param_1 + 0x14) = iStack_2c;
            iVar11 = *(char *)(param_1 + 0x44) + 0x28;
            *(byte *)(param_1 + 0x40) = *(byte *)(param_1 + 0x40) | 2;
            uVar2 = (undefined2)iVar10;
            *(undefined2 *)(param_1 + iVar11 * 2) = uVar2;
            if (*(char *)(iVar9 + 4) == '\0') goto LAB_00046ee4;
            *param_6 = 0;
            local_38 = 0;
            goto LAB_00046df0;
          }
          iVar11 = iVar10 + -1;
          if (iVar11 < iVar8) {
            iVar12 = 1;
            goto LAB_00046ed4;
          }
        }
        else {
          iVar8 = iVar10 + 1;
          if (iVar11 < iVar8) goto LAB_00046f74;
        }
        iVar10 = iVar8 + iVar11 >> 1;
        puVar6 = extraout_r1;
      } while( true );
    }
    while( true ) {
      uVar1 = *(ushort *)(*(int *)(iVar9 + 0x40) + iVar10 * 2);
      uVar7 = (uint)*(ushort *)(iVar9 + 0x14) & ((uVar1 & 0xff) << 8 | (uint)(uVar1 >> 8));
      iVar12 = *(int *)(iVar9 + 0x44) + uVar7;
      uVar7 = (uint)*(byte *)(*(int *)(iVar9 + 0x44) + uVar7);
      if (*(byte *)(iVar9 + 7) < uVar7) {
        if (((int)((uint)*(byte *)(iVar12 + 1) << 0x18) < 0) ||
           (uVar7 = (uVar7 & 0x7f) * 0x80 + (uint)*(byte *)(iVar12 + 1),
           *(ushort *)(iVar9 + 10) < uVar7)) {
          (**(code **)(iVar9 + 0x50))(iVar9,iVar12 - (uint)*(byte *)(iVar9 + 6),param_1 + 0x10);
          iVar12 = *(int *)(param_1 + 0x10);
          if (iVar12 < 2) {
            local_38 = FUN_00032260(0xf7e4);
            goto LAB_00046df0;
          }
          iVar3 = FUN_0001c430(iVar12 + 0x12,iVar12 + 0x12 >> 0x1f);
          if (iVar3 == 0) {
            local_38 = 7;
            goto LAB_00046df0;
          }
          *(short *)(param_1 + (*(char *)(param_1 + 0x44) + 0x28) * 2) = (short)iVar10;
          local_38 = FUN_000463e0(param_1,0,iVar12,iVar3,2);
          if (local_38 != 0) {
            sqlite3_free(iVar3);
            goto LAB_00046df0;
          }
          iVar12 = (*local_40)(iVar12,iVar3,param_2);
          sqlite3_free(iVar3);
        }
        else {
          iVar12 = (*local_40)(uVar7,iVar12 + 2,param_2);
        }
      }
      else {
        iVar12 = (*local_40)(uVar7,iVar12 + 1,param_2);
      }
      if (iVar12 < 0) {
        iVar8 = iVar10 + 1;
      }
      else {
        if (iVar12 == 0) {
          *param_6 = 0;
          *(short *)(param_1 + (*(char *)(param_1 + 0x44) + 0x28) * 2) = (short)iVar10;
          if (*(char *)((int)param_2 + 0xb) == '\0') {
            local_38 = 0;
          }
          else {
            local_38 = 0xb;
          }
          goto LAB_00046df0;
        }
        iVar11 = iVar10 + -1;
      }
      if (iVar11 < iVar8) break;
      iVar10 = iVar8 + iVar11 >> 1;
    }
    goto LAB_00046ed4;
  }
LAB_00046e48:
  *param_6 = -1;
  return 0;
LAB_00046f74:
  iVar12 = -1;
LAB_00046ed4:
  if (*(char *)(iVar9 + 4) != '\0') {
    *(short *)(param_1 + (*(char *)(param_1 + 0x44) + 0x28) * 2) = (short)iVar10;
    *param_6 = iVar12;
    local_38 = 0;
    goto LAB_00046df0;
  }
  uVar2 = (undefined2)iVar8;
  iVar11 = *(char *)(param_1 + 0x44) + 0x28;
  iVar10 = iVar8;
LAB_00046ee4:
  if (iVar10 < (int)(uint)*(ushort *)(iVar9 + 0x12)) {
    uVar1 = *(ushort *)(*(int *)(iVar9 + 0x40) + iVar10 * 2);
    uVar7 = *(uint *)(*(int *)(iVar9 + 0x38) +
                     ((uint)*(ushort *)(iVar9 + 0x14) & ((uVar1 & 0xff) << 8 | (uint)(uVar1 >> 8))))
    ;
    uVar7 = uVar7 << 0x18 | (uVar7 >> 8 & 0xff) << 0x10 | (uVar7 >> 0x10 & 0xff) << 8 |
            uVar7 >> 0x18;
  }
  else {
    uVar7 = *(uint *)(*(int *)(iVar9 + 0x38) + (uint)*(byte *)(iVar9 + 5) + 8);
    uVar7 = uVar7 << 0x18 | (uVar7 >> 8 & 0xff) << 0x10 | (uVar7 >> 0x10 & 0xff) << 8 |
            uVar7 >> 0x18;
  }
  *(undefined2 *)(param_1 + iVar11 * 2) = uVar2;
  local_38 = FUN_00042c4c(param_1,uVar7);
  if (local_38 != 0) {
LAB_00046df0:
    *(undefined2 *)(param_1 + 0x22) = 0;
    *(byte *)(param_1 + 0x40) = *(byte *)(param_1 + 0x40) & 0xf9;
    return local_38;
  }
  goto LAB_00046cba;
}
