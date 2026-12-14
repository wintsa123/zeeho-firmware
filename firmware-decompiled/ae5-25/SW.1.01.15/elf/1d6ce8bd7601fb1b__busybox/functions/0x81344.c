// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00097a30、FUN_00097332、FUN_0009eaac、FUN_00097208、FUN_0008b934，使用字符串 "busybox"，并访问全局量 LAB_0008135e，根据条件分支处理。
// 名称：FUN_00081344
// 地址：0x81344
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_00081344(undefined4 param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  char cVar2;
  code *pcVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int *piVar7;
  int iVar8;
  int *piVar9;
  uint uVar10;
  int iVar11;
  char *pcVar12;
  char *pcVar13;
  uint uVar14;
  char *pcVar15;
  bool bVar16;

  iVar4 = FUN_00097a30(param_1,"busybox",param_3,param_4,param_1,param_2,param_3);
  if (iVar4 != 0) {
    iVar4 = param_2[1];
    if (iVar4 == 0) {
LAB_0008135e:
      iVar4 = FUN_00097332(2);
      iVar11 = 0;
      FUN_0009eaac(1,2);
      FUN_00097208("BusyBox v1.29.3 (2026-08-11 15:25:46 CST)");
      FUN_00097208(" multi-call binary.\n");
      FUN_00097208(
                  "BusyBox is copyrighted by many authors between 1998-2015.\nLicensed under GPLv2. See source distribution for detailed\ncopyright notices.\n\nUsage: busybox [function [arguments]...]\n   or: busybox --list[-full]\n   or: busybox --install [-s] [DIR]\n   or: function [arguments]...\n\n\tBusyBox is a multi-call binary that combines many common Unix\n\tutilities into a single executable.  Most people will create a\n\tlink to busybox for each function they wish to use and BusyBox\n\twill act like whatever it was invoked as.\n\nCurrently defined functions:\n"
                  );
      pcVar12 = "[";
      do {
        iVar5 = FUN_0008b934(pcVar12);
        if (iVar11 < (iVar4 + -1) - (iVar5 + 2)) {
          if (iVar11 == 0) goto LAB_000813ac;
          FUN_00097208(&LAB_000a7e46);
        }
        else {
          FUN_00097208(&DAT_000bd28b);
LAB_000813ac:
          iVar11 = 6;
          FUN_00097208(&LAB_000b7eac_1);
        }
        iVar11 = iVar11 + iVar5 + 2;
        pcVar13 = pcVar12 + iVar5 + 1;
        FUN_00097208(pcVar12);
        pcVar12 = pcVar13;
      } while (*pcVar13 != '\0');
      FUN_00097208(&DAT_000bb1ac);
    }
    else {
      iVar11 = FUN_00097a30(iVar4,"--list");
      if (iVar11 == 0) {
        iVar11 = FUN_0008b8ec(iVar4,"--install");
        if (iVar11 != 0) {
          iVar4 = FUN_0008b8ec(iVar4,"--help");
          if (iVar4 != 0) goto LAB_00081504;
          if (param_2[2] != 0) {
            *param_2 = param_2[2];
            param_2[2] = 0;
            do {
              DAT_000d9a58 = FUN_000978ca(*param_2);
              FUN_00081344(DAT_000d9a58,param_2);
LAB_00081504:
              param_2 = param_2 + 1;
            } while( true );
          }
          goto LAB_0008135e;
        }
        pcVar12 = (char *)FUN_000975d8("/proc/self/exe");
        if ((pcVar12 == (char *)0x0) && (pcVar12 = (char *)*param_2, *pcVar12 != '/')) {
                    /* WARNING: Subroutine does not return */
          FUN_000974c8("\'%s\' is not an absolute path",pcVar12);
        }
        if ((param_2[2] == 0) || (iVar4 = FUN_0008b8ec(param_2[2],&DAT_000a7715), iVar4 != 0)) {
          pcVar3 = FUN_0009ed4e;
        }
        else {
          pcVar3 = FUN_0009ef90;
          param_2 = param_2 + 1;
        }
        iVar4 = param_2[2];
        uVar14 = 0;
        pcVar13 = "[";
        do {
          if (iVar4 == 0) {
            bVar16 = (int)(uVar14 << 0x1f) < 0;
            bVar1 = (&DAT_000bd333)[uVar14 >> 1];
            if (bVar16) {
              bVar1 = bVar1 >> 4;
            }
            uVar10 = (uint)bVar1;
            if (!bVar16) {
              uVar10 = uVar10 & 0xf;
            }
            iVar11 = *(int *)(&UNK_000a4ea4 + uVar10 * 4);
          }
          else {
            iVar11 = iVar4;
          }
          uVar6 = FUN_00081270(iVar11,pcVar13);
          iVar11 = (*(pcVar3 + 1))(pcVar12,uVar6);
          if ((iVar11 != 0) && (piVar7 = (int *)FUN_000986b4(), *piVar7 != 0x11)) {
            FUN_00081074(uVar6);
          }
          FUN_0008603c(uVar6);
          pcVar15 = pcVar13;
          do {
            pcVar13 = pcVar15 + 1;
            cVar2 = *pcVar15;
            pcVar15 = pcVar13;
          } while (cVar2 != '\0');
          uVar14 = uVar14 + 1;
        } while (uVar14 != 0x16a);
      }
      else {
        pcVar12 = "[";
        uVar14 = 0;
        FUN_0009eaac(1,2);
        do {
          if (*(char *)(param_2[1] + 6) != '\0') {
            bVar16 = (int)(uVar14 << 0x1f) < 0;
            bVar1 = (&DAT_000bd333)[uVar14 >> 1];
            if (bVar16) {
              bVar1 = bVar1 >> 4;
            }
            uVar10 = (uint)bVar1;
            if (!bVar16) {
              uVar10 = uVar10 & 0xf;
            }
            FUN_00097208(*(int *)(&UNK_000a4ea4 + uVar10 * 4) + 1);
          }
          uVar14 = uVar14 + 1;
          FUN_00097208(pcVar12);
          FUN_00097208(&DAT_000bb1ac);
          pcVar13 = pcVar12;
          do {
            pcVar12 = pcVar13 + 1;
            cVar2 = *pcVar13;
            pcVar13 = pcVar12;
          } while (cVar2 != '\0');
        } while (*pcVar12 != '\0');
      }
    }
    uVar6 = 0;
LAB_000813ce:
                    /* WARNING: Subroutine does not return */
    FUN_000100e0(uVar6);
  }
  uVar14 = FUN_000804d0(param_1);
  if ((int)uVar14 < 0) {
    FUN_00097208(DAT_000d9a58);
    FUN_00097208(": applet not found\n");
    uVar6 = 0x7f;
    goto LAB_000813ce;
  }
  iVar4 = FUN_00097a46(param_2);
  DAT_000d9a58 = param_1;
  if ((((uVar14 != 0x12f) && (uVar14 != 0x139)) && (uVar14 != 0x4b)) &&
     ((iVar4 == 2 && (iVar11 = FUN_0008b8ec(param_2[1],"--help"), iVar11 == 0)))) {
    DAT_000d9222 = 0;
    FUN_000812cc();
  }
  if (DAT_000d9bfc == 0) goto LAB_000816a2;
  iVar5 = FUN_0009ec8a();
  iVar11 = DAT_000d9bfc;
  if (DAT_000da657 != '\0') {
    for (piVar7 = (int *)DAT_000d9c00; piVar7 != (int *)0x0; piVar7 = (int *)*piVar7) {
      if (uVar14 == piVar7[3]) {
        uVar10 = piVar7[4];
        if (piVar7[1] == DAT_000d9bfc) {
          uVar10 = uVar10 >> 6;
          goto LAB_000815d6;
        }
        if (iVar5 == piVar7[2]) goto LAB_000815c8;
        iVar8 = FUN_00096eb2();
        if (iVar8 == 0) goto LAB_000815d6;
        piVar9 = (int *)(*(int *)(iVar8 + 0xc) + -4);
        goto LAB_000815b0;
      }
    }
  }
  uVar10 = (int)(uint)(byte)(&DAT_000bdda6)[(int)uVar14 >> 2] >> ((uVar14 & 3) << 1) & 3;
  if (uVar10 == 2) {
    iVar11 = FUN_0009ec7e();
    if (iVar11 != 0) {
      pcVar12 = "must be suid to work properly";
      goto LAB_000815de;
    }
  }
  else if (uVar10 == 0) {
    FUN_0009eee8(iVar5);
    FUN_0009ef30(DAT_000d9bfc);
  }
  goto LAB_00081698;
  while ((iVar8 = FUN_00096ed8(), iVar8 == 0 || (iVar11 != *(int *)(iVar8 + 8)))) {
LAB_000815b0:
    piVar9 = piVar9 + 1;
    if (*piVar9 == 0) goto LAB_000815d6;
  }
LAB_000815c8:
  uVar10 = uVar10 >> 3;
LAB_000815d6:
  if ((uVar10 & 1) == 0) {
    pcVar12 = "you have no permission to run this applet";
LAB_000815de:
                    /* WARNING: Subroutine does not return */
    FUN_000974c8(pcVar12);
  }
  if (piVar7[4] << 0x15 < 0) {
    iVar5 = piVar7[2];
  }
  iVar11 = FUN_0009ef0a(0xffffffff,iVar5,iVar5);
  if (iVar11 != 0) {
    pcVar12 = "setresgid";
LAB_000815fc:
                    /* WARNING: Subroutine does not return */
    FUN_00097726(pcVar12);
  }
  iVar11 = DAT_000d9bfc;
  if (piVar7[4] << 0x14 < 0) {
    iVar11 = piVar7[1];
  }
  iVar11 = FUN_0009ef16(0xffffffff,iVar11);
  if (iVar11 != 0) {
    pcVar12 = "setresuid";
    goto LAB_000815fc;
  }
LAB_00081698:
  FUN_0009785c(DAT_000d9c00,0);
LAB_000816a2:
  DAT_000d9222 = (*(code *)(&PTR_LAB_0002e814_1_000a48fc)[uVar14])(iVar4,param_2);
                    /* WARNING: Subroutine does not return */
  FUN_00080764();
}
