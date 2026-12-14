// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 __xmlGenericError、__xmlGenericErrorContext、FUN_000b1454、FUN_000ad6a4、xmlStrEqual，使用字符串 "Unimplemented block at %s:%d "，并访问全局量 LAB_000b117c，按多分支选择处理路径。
// 名称：FUN_000b0fb4
// 地址：0xb0fb4
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */

int FUN_000b0fb4(int param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  char *pcVar3;
  int iVar4;
  char *pcVar5;
  undefined4 uVar6;
  byte bVar7;
  int iVar8;
  char *pcVar9;
  char *pcVar10;
  code *pcVar11;
  char *pcVar12;
  uint uVar13;
  char cVar14;

  iVar8 = *(int *)(param_1 + 0x3c);
  pcVar12 = *(char **)(iVar8 + 0x14);
  do {
    switch(*param_2) {
    case 0:
      if (pcVar12 == (char *)0x0) {
        return 0;
      }
      cVar14 = *pcVar12;
      if (cVar14 == '\0') {
        return 0;
      }
      if ((0x17 < (byte)(cVar14 - 9)) ||
         (-1 < (int)((0x800013U >> (uint)(byte)(cVar14 - 9)) << 0x1f))) goto LAB_000b117c;
      goto LAB_000b1168;
    default:
      puVar1 = (undefined4 *)__xmlGenericError();
      pcVar11 = (code *)*puVar1;
      puVar1 = (undefined4 *)__xmlGenericErrorContext();
      (*pcVar11)(*puVar1,"Unimplemented block at %s:%d\n","relaxng.c",0x231b);
      return -1;
    case 2:
      iVar8 = param_2[6];
      while( true ) {
        if (iVar8 == 0) {
          return 0;
        }
        iVar2 = FUN_000b0fb4(param_1,iVar8);
        if (iVar2 == 0) break;
        iVar8 = *(int *)(iVar8 + 0x20);
      }
      return -1;
    case 3:
      goto switchD_000b0fce_caseD_3;
    case 5:
      iVar8 = FUN_000b1454(param_1,pcVar12,param_2,*(undefined4 *)(iVar8 + 4));
      if (iVar8 == 0) {
        FUN_000ad6a4(*(undefined4 *)(param_1 + 0x3c));
        return 0;
      }
      return iVar8;
    case 7:
      iVar8 = xmlStrEqual(pcVar12,param_2[4]);
      if (iVar8 == 0) {
        if (param_2[2] == 0) {
          if (param_2[4] == 0) {
            if (pcVar12 == (char *)0x0) {
              return -1;
            }
            iVar8 = FUN_000ad738(param_1,pcVar12);
          }
          else {
            iVar2 = FUN_000ad738(param_1);
            if (pcVar12 == (char *)0x0) {
              if (iVar2 == 0) {
                return -1;
              }
              (*xmlFree)();
              return -1;
            }
            iVar8 = FUN_000ad738(param_1,pcVar12);
            if (iVar8 != 0 && iVar2 != 0) {
              iVar4 = xmlStrEqual(iVar2,iVar8);
              (*xmlFree)(iVar2);
              (*xmlFree)(iVar8);
              if (iVar4 == 0) {
                return -1;
              }
              goto LAB_000b113a;
            }
            if (iVar2 != 0) {
              (*xmlFree)(iVar2);
              if (iVar8 == 0) {
                return -1;
              }
              (*xmlFree)(iVar8);
              return -1;
            }
          }
          if (iVar8 == 0) {
            return -1;
          }
          (*xmlFree)(iVar8);
          return -1;
        }
        iVar8 = param_2[5];
        if (((iVar8 == 0) || (*(code **)(iVar8 + 0x10) == (code *)0x0)) ||
           (iVar8 = (**(code **)(iVar8 + 0x10))
                              (*(undefined4 *)(iVar8 + 4),param_2[2],param_2[4],param_2[1],
                               param_2[9],pcVar12,**(undefined4 **)(param_1 + 0x3c)), iVar8 < 0)) {
          FUN_000ade74(param_1,5,param_2[2],0,0);
          return -1;
        }
        if (iVar8 != 1) {
          return -1;
        }
      }
LAB_000b113a:
      FUN_000ad6a4(*(undefined4 *)(param_1 + 0x3c));
      return 0;
    case 8:
      iVar2 = param_2[6];
      uVar6 = *(undefined4 *)(iVar8 + 0x18);
      pcVar3 = (char *)xmlStrdup(pcVar12);
      if ((pcVar3 == (char *)0x0) && (pcVar3 = (char *)xmlStrdup(""), pcVar3 == (char *)0x0)) {
        FUN_000ade74(param_1,6,0,0,0);
        return -1;
      }
      pcVar9 = pcVar3;
      pcVar5 = pcVar3;
      if (*pcVar3 != '\0') {
        bVar7 = *pcVar3 - 9;
LAB_000b11bc:
        uVar13 = (uint)bVar7;
        pcVar10 = pcVar5;
        if (0x17 < uVar13) goto LAB_000b1218;
        do {
          pcVar5 = pcVar10;
          if ((~(0x800013U >> uVar13) & 1) != 0) goto LAB_000b1218;
          pcVar5 = pcVar10 + 1;
          *pcVar10 = '\0';
          cVar14 = pcVar10[1];
          bVar7 = cVar14 - 9;
          if ((byte)(cVar14 - 9U) < 0x18) {
            pcVar10 = pcVar5;
            if ((0x800013U >> (uint)(byte)(cVar14 - 9U) & 1) == 0) goto LAB_000b11bc;
            while( true ) {
              pcVar5 = pcVar10 + 1;
              *pcVar10 = '\0';
              cVar14 = *pcVar5;
              bVar7 = cVar14 - 9;
              if (0x17 < bVar7) break;
              pcVar10 = pcVar5;
              if (-1 < (int)((0x800013U >> (uint)bVar7) << 0x1f)) goto LAB_000b11bc;
            }
          }
          while( true ) {
            if (cVar14 == '\0') {
              iVar8 = *(int *)(param_1 + 0x3c);
              *(char **)(iVar8 + 0x18) = pcVar5;
              if (*pcVar3 == '\0' && pcVar5 != pcVar3) {
                do {
                  pcVar9 = pcVar9 + 1;
                } while (*pcVar9 == '\0' && pcVar9 != pcVar5);
              }
              else {
              }
              goto LAB_000b130e;
            }
            uVar13 = (uint)(byte)(cVar14 - 9);
            pcVar10 = pcVar5;
            if (uVar13 < 0x18) break;
LAB_000b1218:
            cVar14 = pcVar5[1];
            pcVar5 = pcVar5 + 1;
          }
        } while( true );
      }
      iVar8 = *(int *)(param_1 + 0x3c);
      *(char **)(iVar8 + 0x18) = pcVar3;
LAB_000b130e:
      *(char **)(iVar8 + 0x14) = pcVar9;
      if (iVar2 == 0) {
LAB_000b1350:
        if (pcVar5 != pcVar9) {
          FUN_000ade74(param_1,8,pcVar9,0,0);
          iVar8 = -1;
          goto LAB_000b1364;
        }
      }
      else {
        while( true ) {
          if (*(char **)(iVar8 + 0x14) == pcVar5) {
            *(undefined4 *)(iVar8 + 0x14) = 0;
          }
          iVar8 = FUN_000b0fb4(param_1,iVar2);
          if (iVar8 != 0) goto LAB_000b1364;
          iVar2 = *(int *)(iVar2 + 0x20);
          if (iVar2 == 0) break;
          iVar8 = *(int *)(param_1 + 0x3c);
          pcVar5 = *(char **)(iVar8 + 0x18);
        }
        pcVar9 = *(char **)(*(int *)(param_1 + 0x3c) + 0x14);
        if (pcVar9 != (char *)0x0) {
          pcVar5 = *(char **)(*(int *)(param_1 + 0x3c) + 0x18);
          goto LAB_000b1350;
        }
      }
      iVar8 = 0;
LAB_000b1364:
      (*xmlFree)(pcVar3);
      iVar2 = *(int *)(param_1 + 0x3c);
      *(char **)(iVar2 + 0x14) = pcVar12;
      *(undefined4 *)(iVar2 + 0x18) = uVar6;
      return iVar8;
    case 10:
    case 0x12:
      iVar8 = param_2[6];
      while( true ) {
        if (iVar8 == 0) {
          return 0;
        }
        iVar2 = FUN_000b0fb4(param_1,iVar8);
        if (iVar2 != 0) break;
        iVar8 = *(int *)(iVar8 + 0x20);
      }
      return -1;
    case 0xb:
    case 0xd:
      param_2 = (undefined4 *)param_2[6];
      if (param_2 == (undefined4 *)0x0) {
        FUN_000ade74(param_1,7,0,0,0);
        return -1;
      }
      break;
    case 0xe:
      if (pcVar12 == (char *)0x0) {
        return 0;
      }
      if (*pcVar12 == '\0') {
        return 0;
      }
      uVar13 = *(uint *)(param_1 + 0x1c);
      uVar6 = param_2[6];
      *(uint *)(param_1 + 0x1c) = uVar13 | 1;
      iVar8 = FUN_000b0fb4(param_1,uVar6);
      *(uint *)(param_1 + 0x1c) = uVar13;
      if (iVar8 == 0) goto LAB_000b1390;
      iVar8 = *(int *)(param_1 + 0x30);
      *(char **)(*(int *)(param_1 + 0x3c) + 0x14) = pcVar12;
      goto joined_r0x000b1054;
    case 0xf:
      goto switchD_000b0fce_caseD_f;
    case 0x10:
      iVar2 = param_2[6];
      if (iVar2 != 0) {
        do {
          iVar8 = FUN_000b0fb4(param_1,iVar2);
          if (iVar8 != 0) {
            return iVar8;
          }
          iVar2 = *(int *)(iVar2 + 0x20);
        } while (iVar2 != 0);
        iVar8 = *(int *)(param_1 + 0x3c);
        pcVar12 = *(char **)(iVar8 + 0x14);
      }
      goto switchD_000b0fce_caseD_f;
    case 0x11:
      iVar8 = param_2[6];
      uVar13 = *(uint *)(param_1 + 0x1c);
      *(uint *)(param_1 + 0x1c) = uVar13 | 1;
      if (iVar8 != 0) {
        while (iVar2 = FUN_000b0fb4(param_1,iVar8), iVar2 != 0) {
          iVar8 = *(int *)(iVar8 + 0x20);
          *(char **)(*(int *)(param_1 + 0x3c) + 0x14) = pcVar12;
          if (iVar8 == 0) {
            *(uint *)(param_1 + 0x1c) = uVar13;
            if ((int)(uVar13 << 0x1f) < 0) {
              return iVar2;
            }
            FUN_000add6c(param_1);
            return iVar2;
          }
        }
      }
      *(uint *)(param_1 + 0x1c) = uVar13;
LAB_000b1390:
      iVar8 = *(int *)(param_1 + 0x30);
      goto joined_r0x000b1054;
    }
  } while( true );
switchD_000b0fce_caseD_f:
  if ((pcVar12 != (char *)0x0) && (*pcVar12 != '\0')) {
    uVar13 = *(uint *)(param_1 + 0x1c);
    *(uint *)(param_1 + 0x1c) = uVar13 | 1;
    pcVar3 = (char *)0x0;
    while (*(char **)(iVar8 + 0x18) != pcVar12 && pcVar12 != pcVar3) {
      iVar2 = param_2[6];
      if (iVar2 != 0) {
        do {
          iVar8 = FUN_000b0fb4(param_1,iVar2);
          if (iVar8 != 0) {
            *(char **)(*(int *)(param_1 + 0x3c) + 0x14) = pcVar12;
            goto LAB_000b104c;
          }
          iVar2 = *(int *)(iVar2 + 0x20);
        } while (iVar2 != 0);
        iVar8 = *(int *)(param_1 + 0x3c);
      }
      if (*(char **)(iVar8 + 0x14) == (char *)0x0) break;
      pcVar3 = pcVar12;
      pcVar12 = *(char **)(iVar8 + 0x14);
    }
LAB_000b104c:
    iVar8 = *(int *)(param_1 + 0x30);
    *(uint *)(param_1 + 0x1c) = uVar13;
joined_r0x000b1054:
    if (0 < iVar8) {
      FUN_000ab7f0(param_1,0);
    }
  }
switchD_000b0fce_caseD_3:
  return 0;
  while ((int)((0x800013U >> (uint)(byte)(cVar14 - 9)) << 0x1f) < 0) {
LAB_000b1168:
    pcVar12 = pcVar12 + 1;
    cVar14 = *pcVar12;
    if (0x17 < (byte)(cVar14 - 9)) break;
  }
LAB_000b117c:
  return -(uint)(cVar14 != '\0');
}
