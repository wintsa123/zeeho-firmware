// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN_000127fc、strncmp、FUN_00013dd4、strlen、FUN_00012e78，使用字符串 "!--"，并访问全局量 LAB_00013f24，按多分支选择处理路径。
// 名称：FUN_00013e54
// 地址：0x13e54
// 组件：libmxml.so.1.6
// 反编译器：Ghidra 12.2

size_t FUN_00013e54(int *param_1,undefined4 param_2,undefined4 param_3,code *param_4,int param_5)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  char *__s;
  size_t sVar5;
  int iVar6;
  int *piVar7;
  size_t sVar8;
  int *piVar9;
  int local_13c;
  char acStack_128 [260];

  sVar8 = 0;
  piVar7 = param_1;
  do {
    if (piVar7 == (int *)0x0) {
      return sVar8;
    }
    iVar6 = *piVar7;
    switch(iVar6) {
    case 0:
      iVar3 = FUN_000127fc(piVar7,param_2,param_3,0,sVar8,param_4);
      iVar2 = (*param_4)(0x3c,param_2);
      if (iVar2 < 0) {
        return 0xffffffff;
      }
      pcVar4 = (char *)piVar7[6];
      if ((*pcVar4 == '?') || (iVar2 = strncmp(pcVar4,"!--",3), iVar2 == 0)) {
        pcVar4 = pcVar4 + -1;
        while( true ) {
          pcVar4 = pcVar4 + 1;
          if (*pcVar4 == '\0') break;
          iVar2 = (*param_4)(*pcVar4,param_2);
          if (iVar2 < 0) {
            return 0xffffffff;
          }
        }
      }
      else {
        iVar2 = strncmp(pcVar4,"![CDATA[",8);
        if (iVar2 == 0) {
          pcVar4 = pcVar4 + -1;
          while( true ) {
            pcVar4 = pcVar4 + 1;
            if (*pcVar4 == '\0') break;
            iVar2 = (*param_4)(*pcVar4,param_2);
            if (iVar2 < 0) {
              return 0xffffffff;
            }
          }
          iVar2 = (*param_4)(0x5d);
          if (iVar2 < 0) {
            return 0xffffffff;
          }
          iVar2 = (*param_4)(0x5d,param_2);
        }
        else {
          iVar2 = FUN_00013dd4(pcVar4,param_2,param_4);
        }
        if (iVar2 < 0) {
          return 0xffffffff;
        }
      }
      sVar8 = strlen((char *)piVar7[6]);
      iVar3 = iVar3 + 1 + sVar8;
      puVar1 = (undefined4 *)piVar7[8];
      for (local_13c = piVar7[7]; 0 < local_13c; local_13c = local_13c + -1) {
        sVar8 = strlen((char *)*puVar1);
        if ((char *)puVar1[1] != (char *)0x0) {
          sVar5 = strlen((char *)puVar1[1]);
          sVar8 = sVar8 + 3 + sVar5;
        }
        if ((*(int *)(param_5 + 0x198) < 1) || ((int)(sVar8 + iVar3) <= *(int *)(param_5 + 0x198)))
        {
          iVar2 = (*param_4)(0x20,param_2);
          if (iVar2 < 0) {
            return 0xffffffff;
          }
          iVar3 = iVar3 + 1;
        }
        else {
          iVar3 = (*param_4)(10);
          if (iVar3 < 0) {
            return 0xffffffff;
          }
          iVar3 = iVar6;
        }
        iVar2 = FUN_00013dd4(*puVar1,param_2,param_4);
        if (iVar2 < 0) {
          return 0xffffffff;
        }
        if (puVar1[1] != 0) {
          iVar2 = (*param_4)(0x3d,param_2);
          if (iVar2 < 0) {
            return 0xffffffff;
          }
          iVar2 = (*param_4)(0x22,param_2);
          if (iVar2 < 0) {
            return 0xffffffff;
          }
          iVar2 = FUN_00012e78(puVar1[1],param_2,param_4);
          if (iVar2 < 0) {
            return 0xffffffff;
          }
          iVar2 = (*param_4)(0x22,param_2);
          if (iVar2 < 0) {
            return 0xffffffff;
          }
        }
        iVar3 = iVar3 + sVar8;
        puVar1 = puVar1 + 2;
      }
      if (((piVar7[4] == 0) && (*(char *)piVar7[6] != '!')) && (*(char *)piVar7[6] != '?')) {
        iVar6 = (*param_4)(0x20,param_2);
        if (iVar6 < 0) {
          return 0xffffffff;
        }
        iVar6 = (*param_4)(0x2f,param_2);
        if (iVar6 < 0) {
          return 0xffffffff;
        }
        iVar6 = (*param_4)(0x3e,param_2);
        if (iVar6 < 0) {
          return 0xffffffff;
        }
        iVar3 = iVar3 + 3;
      }
      else {
        iVar6 = (*param_4)(0x3e,param_2);
        if (iVar6 < 0) {
          return 0xffffffff;
        }
        iVar3 = iVar3 + 1;
      }
      sVar8 = FUN_000127fc(piVar7,param_2,param_3,1,iVar3,param_4);
      goto LAB_00013f24;
    case 1:
      if (piVar7[2] != 0) {
        if ((*(int *)(param_5 + 0x198) < 1) || ((int)sVar8 <= *(int *)(param_5 + 0x198))) {
          iVar6 = (*param_4)(0x20,param_2);
          if (iVar6 < 0) {
            return 0xffffffff;
          }
          sVar8 = sVar8 + 1;
        }
        else {
          iVar6 = (*param_4)(10);
          if (iVar6 < 0) {
            return 0xffffffff;
          }
          sVar8 = 0;
        }
      }
      sprintf(acStack_128,"%d",piVar7[6]);
      goto LAB_0001410a;
    case 2:
      iVar6 = FUN_00012e78(piVar7[6],param_2,param_4);
      if (iVar6 < 0) {
        return 0xffffffff;
      }
      pcVar4 = (char *)piVar7[6];
      break;
    case 3:
      if (piVar7[2] != 0) {
        if ((*(int *)(param_5 + 0x198) < 1) || ((int)sVar8 <= *(int *)(param_5 + 0x198))) {
          iVar6 = (*param_4)(0x20,param_2);
          if (iVar6 < 0) {
            return 0xffffffff;
          }
          sVar8 = sVar8 + 1;
        }
        else {
          iVar6 = (*param_4)(10);
          if (iVar6 < 0) {
            return 0xffffffff;
          }
          sVar8 = 0;
        }
      }
      sprintf(acStack_128,"%f",piVar7[6],piVar7[7]);
LAB_0001410a:
      pcVar4 = acStack_128;
      iVar6 = FUN_00012e78(pcVar4,param_2,param_4);
      if (iVar6 < 0) {
LAB_00013e7a:
        return 0xffffffff;
      }
      break;
    case 4:
      if ((piVar7[6] != 0) && (0 < (int)sVar8)) {
        if ((*(int *)(param_5 + 0x198) < 1) || ((int)sVar8 <= *(int *)(param_5 + 0x198))) {
          iVar6 = (*param_4)(0x20,param_2);
          if (iVar6 < 0) {
            return 0xffffffff;
          }
          sVar8 = sVar8 + 1;
        }
        else {
          iVar6 = (*param_4)(10);
          if (iVar6 < 0) {
            return 0xffffffff;
          }
          sVar8 = 0;
        }
      }
      iVar6 = FUN_00012e78(piVar7[7],param_2,param_4);
      if (iVar6 < 0) {
        return 0xffffffff;
      }
      pcVar4 = (char *)piVar7[7];
      break;
    case 5:
      if (*(code **)(param_5 + 0x1a0) == (code *)0x0) {
        return 0xffffffff;
      }
      pcVar4 = (char *)(**(code **)(param_5 + 0x1a0))(piVar7);
      if (pcVar4 == (char *)0x0) {
        return 0xffffffff;
      }
      iVar6 = FUN_00012e78(pcVar4,param_2,param_4);
      if (iVar6 < 0) {
        return 0xffffffff;
      }
      __s = strrchr(pcVar4,10);
      if (__s == (char *)0x0) {
        sVar5 = strlen(pcVar4);
        sVar8 = sVar8 + sVar5;
      }
      else {
        sVar8 = strlen(__s);
      }
      free(pcVar4);
      goto LAB_00013f24;
    default:
      goto LAB_00013e7a;
    }
    sVar5 = strlen(pcVar4);
    sVar8 = sVar8 + sVar5;
LAB_00013f24:
    if ((int *)piVar7[4] == (int *)0x0) {
      if (piVar7 == param_1) {
        return sVar8;
      }
      do {
        piVar9 = (int *)piVar7[1];
        if (((piVar9 != (int *)0x0) || (param_1 == piVar7)) ||
           (piVar7 = (int *)piVar7[3], piVar7 == (int *)0x0)) break;
        if ((*(char *)piVar7[6] != '!') && (*(char *)piVar7[6] != '?')) {
          iVar6 = FUN_000127fc(piVar7,param_2,param_3,2,sVar8,param_4);
          iVar3 = (*param_4)(0x3c,param_2);
          if (iVar3 < 0) {
            return 0xffffffff;
          }
          iVar3 = (*param_4)(0x2f,param_2);
          if (iVar3 < 0) {
            return 0xffffffff;
          }
          iVar3 = FUN_00012e78(piVar7[6],param_2,param_4);
          if (iVar3 < 0) {
            return 0xffffffff;
          }
          iVar3 = (*param_4)(0x3e,param_2);
          if (iVar3 < 0) {
            return 0xffffffff;
          }
          sVar8 = strlen((char *)piVar7[6]);
          sVar8 = FUN_000127fc(piVar7,param_2,param_3,3,iVar6 + 3 + sVar8,param_4);
        }
      } while (param_1 != piVar7);
      piVar7 = piVar9;
    }
    else {
      piVar7 = (int *)piVar7[4];
    }
  } while( true );
}
