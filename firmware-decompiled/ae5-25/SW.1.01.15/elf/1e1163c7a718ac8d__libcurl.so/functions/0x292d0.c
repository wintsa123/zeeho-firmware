// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 strrchr、FUN_00029e68、FUN_00029e80、FUN_000274cc、FUN_00020e30，使用字符串 "Wildcard - Parsing started"，并访问全局量 DAT_0007587c，按多分支选择处理路径。
// 名称：FUN_000292d0
// 地址：0x292d0
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

int FUN_000292d0(int param_1,char *param_2)

{
  byte bVar1;
  undefined4 uVar2;
  char *pcVar3;
  int *piVar4;
  int iVar5;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  int extraout_r1_02;
  int extraout_r1_03;
  int extraout_r1_04;
  int extraout_r1_05;
  int extraout_r1_06;
  int extraout_r1_07;
  int extraout_r1_08;
  undefined1 uVar6;
  undefined4 *puVar7;
  int iVar8;
  int iVar9;
  undefined4 *puVar10;
  char *__s;
  int *piVar11;
  undefined8 uVar12;

  iVar8 = *(int *)(param_1 + 0xc);
  *param_2 = '\0';
  iVar5 = (uint)*(byte *)(param_1 + 0xb98) << 0x19;
  *(byte *)(iVar8 + 0x2e2) = *(byte *)(iVar8 + 0x2e2) & 0xdf;
  if (iVar5 < 0) {
    puVar7 = *(undefined4 **)(param_1 + 0xba0);
    uVar6 = *(undefined1 *)(puVar7 + 8);
switchD_0002931c_default:
    switch(uVar6) {
    case 0:
    case 6:
    case 7:
      goto switchD_0002931c_caseD_0;
    case 1:
      puVar10 = *(undefined4 **)(param_1 + 0x10c);
      piVar11 = *(int **)(param_1 + 0xba0);
      __s = (char *)*puVar10;
      pcVar3 = strrchr(__s,0x2f);
      if (pcVar3 == (char *)0x0) {
        if (*__s != '\0') {
          iVar5 = (*DAT_0007587c)(__s);
          piVar11[1] = iVar5;
          if (iVar5 == 0) goto LAB_00029720;
          *__s = '\0';
          goto LAB_00029466;
        }
      }
      else if (pcVar3[1] != '\0') {
        iVar5 = (*DAT_0007587c)(pcVar3 + 1);
        piVar11[1] = iVar5;
        if (iVar5 == 0) {
LAB_00029720:
          if (*(char *)(puVar7 + 8) != '\x04') {
            *(undefined1 *)(puVar7 + 8) = 6;
            if ((*(byte *)(*(int *)(param_1 + 0xba0) + 0x20) & 0xfd) == 5) {
              return 0;
            }
            return 0x1b;
          }
          goto LAB_00029746;
        }
        pcVar3[1] = '\0';
LAB_00029466:
        piVar4 = (int *)(*DAT_00075880)(1,0xc);
        if (piVar4 == (int *)0x0) {
          iVar8 = 0x1b;
LAB_00029658:
          (*DAT_00075874)(piVar11[1]);
          piVar11[1] = 0;
          piVar11[6] = 0;
          piVar11[7] = 0;
          if (*(char *)(puVar7 + 8) == '\x04') goto LAB_00029678;
          break;
        }
        iVar5 = FUN_00029e68();
        *piVar4 = iVar5;
        if (iVar5 == 0) {
LAB_00029644:
          iVar8 = 0x1b;
LAB_00029646:
          FUN_00029e80(piVar4);
          (*DAT_00075874)(piVar4);
          goto LAB_00029658;
        }
        piVar11[6] = (int)piVar4;
        piVar11[7] = 0x274a5;
        if (*(char *)(param_1 + 0x490) == '\x02') {
          *(undefined1 *)(param_1 + 0x490) = 1;
        }
        iVar8 = FUN_000274cc(param_1);
        if (iVar8 != 0) goto LAB_00029646;
        iVar5 = (*DAT_0007587c)(*puVar10);
        *piVar11 = iVar5;
        if (iVar5 == 0) goto LAB_00029644;
        piVar4[1] = *(int *)(param_1 + 0x154);
        *(code **)(param_1 + 0x154) = FUN_00029eb0 + 1;
        piVar4[2] = *(int *)(param_1 + 0x124);
        *(int *)(param_1 + 0x124) = param_1;
        FUN_00020e30(param_1,"Wildcard - Parsing started");
        iVar5 = extraout_r1_03;
        if (*(char *)(puVar7 + 8) != '\x04') {
          uVar6 = 2;
          goto LAB_000295f0;
        }
        goto LAB_000295f4;
      }
      *(undefined1 *)(piVar11 + 8) = 4;
      uVar12 = FUN_000274cc(param_1);
      iVar5 = (int)((ulonglong)uVar12 >> 0x20);
      iVar8 = (int)uVar12;
      if (*(char *)(puVar7 + 8) == '\x04') {
        if ((*(byte *)(*(int *)(param_1 + 0xba0) + 0x20) & 0xfd) == 5) {
          return 0;
        }
        goto LAB_00029336;
      }
      if (iVar8 == 0) {
        *(undefined1 *)(puVar7 + 8) = 2;
        goto LAB_000295f4;
      }
      break;
    case 2:
      puVar10 = (undefined4 *)puVar7[6];
      uVar2 = puVar10[2];
      *(undefined4 *)(param_1 + 0x154) = puVar10[1];
      *(undefined4 *)(param_1 + 0x124) = uVar2;
      puVar10[1] = 0;
      puVar10[2] = 0;
      *(undefined1 *)(puVar7 + 8) = 3;
      uVar12 = FUN_00029eac(*puVar10);
      iVar5 = (int)((ulonglong)uVar12 >> 0x20);
      if ((int)uVar12 == 0) {
        if (puVar7[5] == 0) {
          *(undefined1 *)(puVar7 + 8) = 4;
          if ((*(byte *)(*(int *)(param_1 + 0xba0) + 0x20) & 0xfd) == 5) {
            return 0;
          }
          return 0x4e;
        }
        uVar6 = *(undefined1 *)(puVar7 + 8);
      }
      else {
        uVar6 = 4;
        *(undefined1 *)(puVar7 + 8) = 4;
      }
      goto switchD_0002931c_default;
    case 3:
      piVar11 = *(int **)(param_1 + 0x10c);
      puVar10 = *(undefined4 **)puVar7[2];
      iVar5 = curl_maprintf("%s%s",*puVar7,*puVar10);
      if (iVar5 == 0) {
LAB_00029746:
        iVar8 = 0x1b;
        goto LAB_00029678;
      }
      (*DAT_00075874)(piVar11[1]);
      uVar2 = *puVar10;
      *piVar11 = iVar5;
      piVar11[1] = iVar5;
      FUN_00020e30(param_1,"Wildcard - START of \"%s\"",uVar2);
      iVar5 = extraout_r1_04;
      if (*(int *)(param_1 + 0x620) != 0) {
        FUN_0003bd58(param_1,1);
        iVar9 = (**(code **)(param_1 + 0x620))(puVar10,*(undefined4 *)(param_1 + 0x630),puVar7[5]);
        FUN_0003bd58(param_1,0);
        if (iVar9 == 1) {
          iVar8 = 0x58;
          goto LAB_00029678;
        }
        iVar5 = extraout_r1_05;
        if (iVar9 == 2) {
          FUN_00020e30(param_1,"Wildcard - \"%s\" skipped by user",*puVar10);
          uVar6 = 5;
          *(undefined1 *)(puVar7 + 8) = 5;
          iVar5 = extraout_r1_08;
          goto switchD_0002931c_default;
        }
      }
      if (puVar10[1] == 0) {
        if ((int)(puVar10[0xe] << 0x19) < 0) {
          uVar2 = puVar10[7];
          *(undefined4 *)(iVar8 + 0x2c0) = puVar10[6];
          *(undefined4 *)(iVar8 + 0x2c4) = uVar2;
        }
        iVar8 = FUN_000274cc(param_1);
        if (iVar8 != 0) goto LAB_00029678;
        FUN_00035148(puVar7 + 2,puVar7[2],0);
        iVar5 = extraout_r1_06;
        if (puVar7[5] == 0) {
          *(undefined1 *)(puVar7 + 8) = 4;
        }
        goto LAB_000295f4;
      }
      uVar6 = 5;
      *(undefined1 *)(puVar7 + 8) = 5;
      goto switchD_0002931c_default;
    case 4:
      if ((undefined4 *)puVar7[6] == (undefined4 *)0x0) {
LAB_000295ee:
        uVar6 = 7;
LAB_000295f0:
        *(undefined1 *)(puVar7 + 8) = uVar6;
        goto LAB_000295f4;
      }
      uVar12 = FUN_00029eac(*(undefined4 *)puVar7[6]);
      iVar5 = (int)((ulonglong)uVar12 >> 0x20);
      iVar8 = (int)uVar12;
      if (iVar8 == 0) goto LAB_000295ee;
      break;
    case 5:
      goto switchD_0002931c_caseD_5;
    default:
      goto switchD_0002931c_default;
    }
    *(undefined1 *)(puVar7 + 8) = 6;
LAB_00029678:
    if ((*(byte *)(*(int *)(param_1 + 0xba0) + 0x20) & 0xfd) == 5) {
      return 0;
    }
    return iVar8;
  }
  uVar12 = FUN_000274cc();
LAB_00029336:
  iVar5 = (int)((ulonglong)uVar12 >> 0x20);
  if ((int)uVar12 != 0) {
    return (int)uVar12;
  }
LAB_00029338:
  *(undefined4 *)(param_1 + 0x80) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x84) = 0xffffffff;
  iVar8 = *(int *)(param_1 + 0xc);
  FUN_0003e644(param_1,iVar5,0,0);
  FUN_0003e518(param_1,extraout_r1,0,0);
  FUN_0003e694(param_1,extraout_r1_00,0xffffffff,0xffffffff);
  FUN_0003e650(param_1,extraout_r1_01,0xffffffff,0xffffffff);
  bVar1 = *(byte *)(param_1 + 0x117);
  *(byte *)(iVar8 + 0x2e2) = *(byte *)(iVar8 + 0x2e2) | 4;
  if ((int)((uint)bVar1 << 0x1d) < 0) {
    *(undefined4 *)(*(int *)(param_1 + 0x10c) + 8) = 1;
  }
  *param_2 = '\0';
  iVar5 = FUN_00027a10(param_1,1,0xc);
  if (iVar5 == 0) {
    iVar9 = *(int *)(param_1 + 0xc);
    iVar5 = FUN_0003cb74(param_1,iVar9 + 0x248,0,0);
    uVar2 = *(undefined4 *)(param_1 + 0xc);
    *param_2 = *(char *)(iVar9 + 0x2de) == '\0';
    uVar2 = FUN_0001cd7c(uVar2,1);
    FUN_00020e30(param_1,"ftp_perform ends with SECONDARY: %d",uVar2);
    if (iVar5 == 0) {
      if (*param_2 == '\0') {
        return 0;
      }
      iVar5 = FUN_00028364(param_1,uVar2);
      return iVar5;
    }
  }
  FUN_00026150(iVar8 + 0x248);
  return iVar5;
switchD_0002931c_caseD_5:
  if (*(int *)(param_1 + 0x624) != 0) {
    FUN_0003bd58(param_1,1);
    (**(code **)(param_1 + 0x624))(*(undefined4 *)(param_1 + 0x630));
    FUN_0003bd58(param_1,0);
  }
  FUN_00035148(puVar7 + 2,puVar7[2],0);
  if (puVar7[5] == 0) {
    uVar6 = 4;
  }
  else {
    uVar6 = 3;
  }
  *(undefined1 *)(puVar7 + 8) = uVar6;
  iVar5 = extraout_r1_07;
  goto switchD_0002931c_default;
switchD_0002931c_caseD_0:
  if ((code *)puVar7[7] == (code *)0x0) {
LAB_000295f4:
    bVar1 = *(byte *)(*(int *)(param_1 + 0xba0) + 0x20);
  }
  else {
    (*(code *)puVar7[7])(puVar7[6]);
    iVar5 = *(int *)(param_1 + 0xba0);
    puVar7[6] = 0;
    bVar1 = *(byte *)(iVar5 + 0x20);
    iVar5 = extraout_r1_02;
  }
  if ((bVar1 & 0xfd) == 5) {
    return 0;
  }
  goto LAB_00029338;
}
