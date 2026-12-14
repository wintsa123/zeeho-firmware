// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00016da4、FUN_00016d94、FUN_00025940、FUN_00026710、FUN_0002c158，操作全局量 LAB_0001f8b4、LAB_0001fda0，根据条件分支处理，包含循环遍历。
// 名称：FUN_0001f868
// 地址：0x1f868
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

void FUN_0001f868(int *param_1,int *param_2,undefined4 *param_3,uint param_4,uint param_5,
                 int param_6)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  undefined2 *puVar4;
  undefined2 *puVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  undefined4 uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  bool bVar15;
  uint local_38;
  uint local_34;

  uVar7 = param_4 & 0x4300;
  bVar15 = uVar7 != 0;
  if (bVar15 && param_6 == 2) {
    iVar3 = *param_1;
    if (*(char *)(iVar3 + 0x214) != '\0') {
      local_38 = 0;
      local_34 = 0;
      bVar1 = false;
      goto LAB_0001f8b4;
    }
    iVar8 = param_1[1];
    if (*(char *)(iVar8 + 0x214) != '\0') {
      bVar1 = false;
      local_38 = 0;
      local_34 = 0;
      goto LAB_0001f8b4;
    }
    local_38 = (uint)*(byte *)(iVar3 + 0x530);
    iVar6 = *(int *)(iVar3 + 0x540);
    local_34 = (uint)*(byte *)(iVar8 + 0x530);
    if (*(char *)(iVar6 + 0x563) != '\0') goto LAB_0001fda0;
  }
  else {
    if (param_6 < 2) {
      if (param_6 == 1) {
        iVar3 = *param_1;
        bVar1 = false;
        local_38 = 0;
        local_34 = 0;
        goto LAB_0001f8b4;
      }
      goto LAB_000240e4;
    }
    iVar3 = *param_1;
    iVar8 = param_1[1];
    local_34 = (uint)*(byte *)(iVar8 + 0x530);
    iVar6 = *(int *)(iVar3 + 0x540);
    local_38 = (uint)*(byte *)(iVar3 + 0x530);
    if (*(char *)(iVar6 + 0x563) != '\0') {
      if (uVar7 == 0) {
        if ((*(char *)(iVar3 + 0x88) == '\0') && (*(char *)(iVar8 + 0x88) == '\0')) {
          uVar9 = (uint)*(byte *)(iVar3 + 0x528);
        }
        else {
          uVar9 = 0;
          if (*(char *)(iVar3 + 0x528) != '\0') {
            uVar13 = 0;
            uVar9 = local_38;
            do {
              uVar14 = 1 << (uVar13 & 0xff);
              if (uVar9 != 0) {
                uVar12 = 0;
                uVar9 = 0;
                do {
                  while ((uVar14 & 0xff & (uint)*(byte *)(*(int *)(iVar3 + 0x544) + uVar9 + 0x1371))
                         != 0) {
                    FUN_00016da4(iVar3,uVar13,uVar9,0);
                    iVar3 = FUN_00016d94(*param_1,uVar13,uVar9);
                    if ((iVar3 != 0) && (iVar3 = FUN_00016d94(param_1[1],uVar13,uVar9), iVar3 != 0))
                    {
                      iVar3 = uVar9 + *(int *)(*param_1 + 0x544);
                      *(byte *)(iVar3 + 0x1371) = (byte)uVar14 ^ *(byte *)(iVar3 + 0x1371);
                    }
                    iVar3 = *param_1;
                    uVar12 = uVar12 + 1;
                    uVar9 = uVar12 & 0xff;
                    if (*(byte *)(iVar3 + 0x530) <= uVar9) goto LAB_0001faa8;
                  }
                  uVar12 = uVar12 + 1;
                  uVar9 = uVar12 & 0xff;
                } while (uVar9 < *(byte *)(iVar3 + 0x530));
              }
LAB_0001faa8:
              uVar9 = (uint)*(byte *)(iVar3 + 0x528);
              uVar13 = uVar13 + 1;
              if ((int)uVar9 <= (int)uVar13) goto LAB_0001faf8;
              uVar9 = (uint)*(byte *)(iVar3 + 0x530);
            } while( true );
          }
        }
      }
      else {
LAB_0001fda0:
        if (*(char *)(iVar6 + 0x568) != '\x01') {
          bVar1 = true;
          goto LAB_0001f8b4;
        }
        uVar9 = (uint)*(byte *)(iVar3 + 0x528);
      }
      goto LAB_0001fb02;
    }
  }
  goto LAB_0001fac4;
LAB_0001faf8:
  iVar6 = *(int *)(iVar3 + 0x540);
  iVar8 = param_1[1];
LAB_0001fb02:
  uVar11 = *param_3;
  if (*(int *)(iVar3 + 0x52c) == 2) {
    uVar11 = param_3[1];
  }
  FUN_00025940(param_1,param_2,*(undefined4 *)(iVar3 + 0x50c),*(undefined4 *)(iVar8 + 0x50c),
               iVar6 + 0x100,*(int *)(iVar8 + 0x540) + 0x100,iVar3 + 0x510,iVar8 + 0x510,uVar11,
               iVar3 + 0x520,uVar9,*(undefined1 *)(iVar3 + 0x531),local_38,local_34,
               *(int *)(iVar3 + 0x544) + 0x13b4,*(int *)(iVar3 + 0x544) + 0x23b4,1);
  if (uVar7 == 0) {
    iVar3 = *param_1;
    if (*(char *)(*(int *)(iVar3 + 0x540) + 0x563) == '\x01' && param_6 == 2) {
      bVar1 = true;
      uVar11 = *param_3;
      if (*(int *)(iVar3 + 0x52c) == 2) {
        uVar11 = param_3[1];
      }
      FUN_00026710(param_1,uVar11,iVar3 + 0x520,*(undefined1 *)(iVar3 + 0x528),
                   *(undefined1 *)(iVar3 + 0x530));
      iVar3 = *param_1;
      goto LAB_0001f8b4;
    }
  }
  else {
    iVar3 = *param_1;
  }
  if (param_6 < 1) {
    if (*(char *)(*(int *)(iVar3 + 0x540) + 0x563) == '\0') goto LAB_0001fc6c;
    goto LAB_0001fbb4;
  }
LAB_0001fac4:
  bVar1 = true;
LAB_0001f8b4:
  iVar8 = 0;
  uVar9 = local_34;
  if (local_34 < local_38) {
    uVar9 = local_38;
  }
  do {
    if (*(int *)(iVar3 + 0x53c) == 3) {
      FUN_0002c158(iVar3,param_2[iVar8],param_4);
    }
    else {
      uVar13 = (uint)*(byte *)(iVar3 + 0x530);
      if ((bVar1) && (*(char *)(*(int *)(*param_1 + 0x540) + 0x563) == '\x01')) {
        uVar13 = uVar9;
      }
      if (((param_5 & 0x40) == 0) ||
         (*(char *)(*(int *)(iVar3 + 0x544) + 0x13b2) == '\0' ||
          *(byte *)(*param_1 + 0x531) < uVar13)) {
        FUN_0001e1e0(iVar3,uVar13,param_3);
        if (uVar7 != 0) goto LAB_0001f938;
      }
      else if ((uVar7 != 0) && (*(char *)(*(int *)(*param_1 + 0x540) + 0x568) == '\0')) {
        FUN_0001e1e0(iVar3,uVar13,param_3);
LAB_0001f938:
        if (*(char *)(*(int *)(*param_1 + 0x540) + 0x568) == '\0') {
          iVar3 = param_1[iVar8];
          if (*(int *)(iVar3 + 0x52c) == 2) {
            puVar4 = (undefined2 *)(iVar3 + 0x510);
            iVar6 = 0x100;
            do {
              if (uVar13 != 0) {
                iVar10 = *(int *)(iVar3 + 0x540);
                puVar5 = (undefined2 *)(iVar6 + -2 + iVar10);
                do {
                  puVar5 = puVar5 + 1;
                  *puVar5 = *puVar4;
                } while ((undefined2 *)(iVar10 + uVar13 * 2 + -2 + iVar6) != puVar5);
              }
              puVar4 = puVar4 + 1;
              iVar6 = iVar6 + 0x20;
            } while ((undefined2 *)(iVar3 + 0x520) != puVar4);
          }
          else if (uVar13 != 0) {
            puVar4 = (undefined2 *)(*(int *)(iVar3 + 0x540) + 0xfe);
            puVar5 = puVar4 + uVar13;
            do {
              puVar4 = puVar4 + 1;
              *puVar4 = *(undefined2 *)(iVar3 + 0x510);
            } while (puVar5 != puVar4);
          }
        }
      }
    }
    if (param_6 <= iVar8 + 1) break;
    iVar8 = iVar8 + 1;
    iVar3 = param_1[iVar8];
  } while( true );
  if (bVar1) {
    iVar3 = *param_1;
    if (*(char *)(*(int *)(iVar3 + 0x540) + 0x563) != '\0') {
      if (param_6 < 1) goto LAB_0001fbb4;
      goto LAB_0001f998;
    }
LAB_0001fc6c:
    if ((int)(param_5 << 0x19) < 0) {
      FUN_000a8b30(*(int *)(*param_2 + 0x21bc) + 0x18,0x400);
      FUN_000a8b30(*(int *)(*param_2 + 0x21bc) + 0x418,0x400);
      if (0 < param_6) goto LAB_0001fc76;
      iVar3 = *param_1;
    }
    else if (0 < param_6) {
LAB_0001fc76:
      bVar1 = true;
      goto LAB_0001f998;
    }
LAB_0001fbb4:
    iVar8 = *(int *)(iVar3 + 0x540);
    if (*(char *)(iVar8 + 0x563) == '\0' || !bVar15) goto LAB_000240e4;
LAB_0001fcac:
    if (*(char *)(iVar8 + 0x568) == '\0') {
      iVar6 = param_1[1];
      uVar11 = *param_3;
      if (*(int *)(iVar3 + 0x52c) == 2) {
        uVar11 = param_3[1];
      }
      FUN_00025940(param_1,param_2,*(undefined4 *)(iVar3 + 0x50c),*(undefined4 *)(iVar6 + 0x50c),
                   iVar8 + 0x100,*(int *)(iVar6 + 0x540) + 0x100,iVar3 + 0x510,iVar6 + 0x510,uVar11,
                   iVar3 + 0x520,*(undefined1 *)(iVar3 + 0x528),*(undefined1 *)(iVar3 + 0x531),
                   local_38,local_34,*(int *)(iVar3 + 0x544) + 0x13b4,
                   *(int *)(iVar3 + 0x544) + 0x23b4,1);
    }
    if (0 < param_6) {
LAB_0001fbfc:
      iVar3 = 0;
      do {
        iVar3 = iVar3 + 1;
        if ((param_5 & 0x40) != 0) {
          **(undefined1 **)(*param_2 + 0x21bc) = 0;
        }
      } while (iVar3 < param_6);
    }
  }
  else if (0 < param_6) {
LAB_0001f998:
    iVar3 = 0;
    do {
      iVar8 = param_1[iVar3];
      if (*(int *)(iVar8 + 0x53c) != 3) {
        if (uVar7 == 0) {
          FUN_00016d8c(iVar8,*(undefined4 *)(*param_1 + 0x8c),*(int *)(iVar8 + 0x544) + 0x1170);
        }
        if ((param_4 & 0x100) != 0) {
          bVar2 = (bool)(bVar1 ^ 1);
          if (*(char *)(*(int *)(*param_1 + 0x540) + 0x567) == '\x01') {
            bVar2 = true;
          }
          if (!bVar2) goto LAB_0001f9da;
        }
        FUN_0001f320(param_1,param_3,param_4,param_5,iVar3,
                     *(undefined1 *)(*(int *)(*param_1 + 0x540) + 0x563));
      }
LAB_0001f9da:
      iVar3 = iVar3 + 1;
    } while (param_6 != iVar3);
    if (bVar1) {
      iVar3 = *param_1;
      iVar8 = *(int *)(iVar3 + 0x540);
      if (*(char *)(iVar8 + 0x563) != '\0' && bVar15) goto LAB_0001fcac;
    }
    goto LAB_0001fbfc;
  }
LAB_000240e4:
  if (param_2 == (int *)0x0) {
    return;
  }
  if (((uint)(param_6 == 2) & param_4 >> 1) == 0) {
    if (param_6 < 1) {
      return;
    }
    iVar3 = *param_1;
    goto LAB_00024102;
  }
  iVar3 = *param_1;
  if (*(char *)(*(int *)(iVar3 + 0x540) + 0x876) == '\0') {
    if (*(char *)(*(int *)(iVar3 + 0x544) + 0x1370) != '\0') goto LAB_00024176;
  }
  else {
    if ((*(char *)(*(int *)(param_1[1] + 0x540) + 0x876) != '\0') ||
       (*(char *)(*(int *)(iVar3 + 0x544) + 0x1370) == '\0')) goto LAB_00024102;
LAB_00024176:
    *(undefined1 *)(*(int *)(iVar3 + 0x540) + 0x876) = 0;
    *(undefined1 *)(*(int *)(param_1[1] + 0x540) + 0x876) = 0;
    iVar3 = *param_1;
    if (*(char *)(*(int *)(iVar3 + 0x540) + 0x876) != '\0') goto LAB_00024102;
  }
  if (*(short *)(*(int *)(param_1[1] + 0x540) + 0x876) == 0x101) {
    *(undefined1 *)(*(int *)(param_1[1] + 0x540) + 0x876) = 0;
    iVar3 = *param_1;
  }
LAB_00024102:
  param_2 = param_2 + -1;
  iVar8 = 0;
  while( true ) {
    param_2 = param_2 + 1;
    *(bool *)(*param_2 + 0x217d) = *(int *)(iVar3 + 0x52c) != 2;
    if ((param_4 & 2) == 0) {
      *(undefined1 *)(*param_2 + 0x217c) = 0;
    }
    else {
      *(undefined1 *)(*param_2 + 0x217c) = *(undefined1 *)(*(int *)(*param_1 + 0x540) + 0x876);
    }
    if (param_6 <= iVar8 + 1) break;
    iVar8 = iVar8 + 1;
    param_1 = param_1 + 1;
    iVar3 = *param_1;
  }
  return;
}
