// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN_000952e6、FUN_0008b864、FUN_00094fe4、FUN_00094fca、FUN_00094fa2，操作全局量 DAT_000d9a80、LAB_0004de2e，根据条件分支处理，包含循环遍历。
// 名称：FUN_0004dd38
// 地址：0x4dd38
// 组件：busybox
// 反编译器：Ghidra 12.2

int FUN_0004dd38(int *param_1,undefined4 param_2,char *param_3)

{
  undefined4 *puVar1;
  byte bVar2;
  byte bVar3;
  int iVar4;
  uint *puVar5;
  int iVar6;
  char *pcVar7;
  undefined4 uVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  int iVar14;
  char *pcVar15;
  undefined8 uVar16;
  char *local_68;
  int local_64;
  undefined4 local_60;
  uint *local_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 local_4c;
  undefined4 uStack_48;
  uint local_44;
  undefined4 local_40;

  uVar13 = 0;
  local_64 = 0;
  iVar4 = FUN_000952e6();
  do {
    local_68 = (char *)FUN_0008b864(param_3,3);
    if (local_68 == (char *)0x0) {
      if (*param_3 == '\0') {
        if ((param_1[1] ==
             *(int *)(*param_1 + (iVar4 + 0x3fffffff) * 4) + (iVar4 + 0xfU & 0xfffffff0) * 4) &&
           (-1 < (int)(uVar13 << 0x18))) {
          iVar4 = iVar4 + -1;
          param_1[5] = 1;
        }
        else {
          FUN_00094fe4(param_1,0);
        }
      }
      else {
        if (local_64 != 0) {
          FUN_00094fe4(param_1,0);
          iVar4 = FUN_000952e6(param_1,iVar4);
        }
        FUN_00094fca(param_1,param_3);
      }
      return iVar4;
    }
    uStack_58 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uStack_54 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uStack_50 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    local_60 = 0;
    local_5c = (uint *)0x0;
    local_4c = 0;
    uStack_48 = uStack_58;
    if (local_64 != 0) {
      FUN_00094fe4(param_1,0);
      iVar4 = FUN_000952e6(param_1,iVar4);
      local_64 = 0;
    }
    FUN_00094fa2(param_1,param_3,(int)local_68 - (int)param_3);
    pcVar7 = local_68;
    pcVar15 = local_68 + 1;
    local_68 = pcVar15;
    local_68 = (char *)FUN_0008b864(pcVar15,3);
    iVar6 = DAT_000d9a80;
    uVar10 = param_1[3];
    bVar2 = pcVar7[1];
    bVar3 = bVar2 | (byte)uVar10 & 0x80;
    uVar11 = (uint)bVar2 | uVar10 & 0x80;
    uVar12 = bVar2 & 0x7f;
    if (uVar12 == 0x40) {
LAB_0004de2e:
      if (*(int *)(*(int *)(DAT_000d9a80 + 0x6c) + 4) != 0) {
        uVar13 = uVar13 | uVar11;
        if ((char)bVar3 < '\0') {
          if ((uVar11 == 0xc0) && (-1 < (int)(uVar10 << 0x18))) {
            iVar14 = 1;
            while( true ) {
              iVar9 = iVar14 * 4;
              iVar14 = iVar14 + 1;
              FUN_0004f8a0(param_1,*(undefined4 *)(*(int *)(iVar6 + 0x6c) + iVar9));
              if (*(int *)(iVar6 + 0x68) <= iVar14) break;
              FUN_00094fe4(param_1,0);
              iVar4 = FUN_000952e6(param_1,iVar4);
            }
          }
          else {
            iVar14 = 4;
            while( true ) {
              puVar1 = (undefined4 *)(*(int *)(iVar6 + 0x6c) + iVar14);
              iVar14 = iVar14 + 4;
              FUN_0004f8a0(param_1,*puVar1);
              if (*(int *)(*(int *)(iVar6 + 0x6c) + iVar14) == 0) break;
              if (**(char **)(iVar6 + 0x7c) != '\0') {
                FUN_00094fe4(param_1);
              }
            }
            param_1[4] = 1;
          }
        }
        else {
          for (iVar14 = 4; *(int *)(*(int *)(iVar6 + 0x6c) + iVar14) != 0; iVar14 = iVar14 + 4) {
            iVar4 = FUN_00050c48(0,param_1,iVar4);
            if ((**(char **)(*(int *)(iVar6 + 0x6c) + iVar14) != '\0') &&
               (*(int *)(*(int *)(iVar6 + 0x6c) + iVar14 + 4) != 0)) {
              FUN_00094fe4(param_1,0);
              iVar4 = FUN_000952e6(param_1,iVar4);
            }
          }
        }
      }
    }
    else {
      uVar13 = uVar13 | uVar11;
      if (uVar12 == 0x60) {
        iVar14 = 0;
        *local_68 = '\0';
        FUN_00080e40(&local_44);
        iVar6 = FUN_00080c8c();
        if (iVar6 == 0) {
          DAT_000d9a94 = &DAT_0004e285;
          FUN_00097078(0x700000,1);
          iVar4 = DAT_000d9a80;
          *(undefined4 *)(DAT_000d9a80 + 0x1c) = 0;
          FUN_0009ea74(local_44);
          FUN_00097766(local_40,1);
          *(undefined4 *)(iVar4 + 0x2c) = 1;
          iVar6 = FUN_000976f2(pcVar7 + 2);
          iVar14 = FUN_00097a30(iVar6,&DAT_000b0b03);
          if ((iVar14 == 0) || (pcVar7 = (char *)FUN_000976f2(iVar6 + 4), *pcVar7 != '\0')) {
            FUN_0004b0a0();
            FUN_00094d8c(iVar6);
            uVar8 = *(undefined4 *)(iVar4 + 0x58);
          }
          else {
            FUN_0004b11c(&DAT_000a3644);
            FUN_00097222();
            uVar8 = 0;
          }
                    /* WARNING: Subroutine does not return */
          FUN_0009ea06(uVar8);
        }
        DAT_000d9a94 = (undefined *)0x509c5;
        FUN_0009ea74(local_40);
        FUN_00080c64(local_44 << 1);
        uVar8 = FUN_00050adc();
        while (iVar9 = FUN_0009ce5c(uVar8), iVar9 != -1) {
          if (iVar9 != 0) {
            if (iVar9 == 10) {
              iVar14 = iVar14 + 1;
            }
            else {
              for (; iVar14 != 0; iVar14 = iVar14 + -1) {
                FUN_00094fe4(&local_5c,10);
              }
              FUN_0004f854(&local_5c,iVar9);
            }
          }
        }
        FUN_00050aa8(uVar8);
        FUN_00097228(iVar6,&local_44,0);
        iVar6 = DAT_000d9a80;
        uVar12 = local_44 >> 8 & 0xff;
        *(uint *)(DAT_000d9a80 + 0x58) = uVar12;
        *(uint *)(iVar6 + 0x5c) = uVar12;
        puVar5 = local_5c;
LAB_0004dfe2:
        if ((char)bVar3 < '\0') {
          param_1[4] = 1;
          if (puVar5 != (uint *)0x0) goto LAB_0004e062;
        }
        else if (puVar5 != (uint *)0x0) {
          if ((char)*puVar5 == '\0') goto LAB_0004e062;
          iVar4 = FUN_00050c48(&local_64,param_1,iVar4);
        }
      }
      else {
        if ((0x60 < uVar12) || (0x40 < uVar12)) {
LAB_0004de20:
          puVar5 = (uint *)FUN_000503e0(&local_60,pcVar15,&local_68);
          goto LAB_0004dfe2;
        }
        if (uVar12 != 0x2b) {
          if (uVar12 < 0x2c) {
            if (uVar12 == 0x2a) goto LAB_0004de2e;
            if (uVar12 != 0x2b) {
              if (uVar12 == 1) {
                puVar5 = (uint *)&DAT_000b081c;
                goto LAB_0004e062;
              }
              if (uVar12 == 3) {
                uVar13 = 0x80;
                param_1[4] = 1;
                goto LAB_0004debe;
              }
            }
          }
          goto LAB_0004de20;
        }
        *local_68 = '\0';
        uVar16 = FUN_00050388(pcVar7 + 2);
        FUN_0009d060(&local_44,&DAT_000c6db8,(int)uVar16,(int)((ulonglong)uVar16 >> 0x20));
        puVar5 = &local_44;
LAB_0004e062:
        if ((char)*puVar5 != '\0') {
          FUN_0004f8a0(param_1,puVar5);
        }
      }
    }
LAB_0004debe:
    FUN_0008603c(local_60);
    if (*local_68 != '\x03') {
      *local_68 = '\x03';
    }
    FUN_0009500e(&local_5c);
    param_3 = local_68 + 1;
    local_68 = param_3;
  } while( true );
}
