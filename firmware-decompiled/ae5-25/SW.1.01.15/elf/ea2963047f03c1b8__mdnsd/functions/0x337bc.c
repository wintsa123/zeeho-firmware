// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00032286、FUN_00030d40、memcpy、FUN_0003cd9c、FUN_000310a8，使用字符串 "ERROR: putOptRData - out of space"，并访问全局量 LAB_00033874，按多分支选择处理路径。
// 名称：FUN_000337bc
// 地址：0x337bc
// 组件：mdnsd
// 反编译器：Ghidra 12.2

undefined1 * FUN_000337bc(undefined4 param_1,undefined1 *param_2,undefined1 *param_3,int param_4)

{
  undefined2 uVar1;
  ushort uVar2;
  int iVar3;
  int iVar4;
  undefined1 *puVar5;
  undefined4 uVar6;
  char *pcVar7;
  undefined1 *puVar8;
  size_t __n;
  uint uVar9;
  ushort *puVar10;
  uint uVar11;
  undefined1 *puVar12;
  int iVar13;
  ushort *puVar14;
  int iVar15;
  undefined1 *puVar16;
  undefined4 uVar17;
  ushort *puVar18;

  iVar13 = *(int *)(param_4 + 0x20);
  uVar9 = (uint)*(ushort *)(param_4 + 2);
  if ((uVar9 < 0x32) && (uVar9 != 0)) {
    switch(uVar9 - 1) {
    case 0:
      if ((*(short *)(param_4 + 0xc) == 4) && (param_2 + 4 <= param_3)) {
        *param_2 = *(undefined1 *)(iVar13 + 4);
        param_2[1] = *(undefined1 *)(iVar13 + 5);
        param_2[2] = *(undefined1 *)(iVar13 + 6);
        param_2[3] = *(undefined1 *)(iVar13 + 7);
        return param_2 + 4;
      }
      break;
    case 1:
    case 4:
    case 0xb:
    case 0x26:
      iVar13 = iVar13 + 4;
      puVar5 = param_2;
LAB_00033874:
      puVar5 = (undefined1 *)FUN_00032286(param_1,puVar5,param_3,iVar13);
      return puVar5;
    default:
      goto switchD_000337e0_caseD_2;
    case 5:
      iVar3 = FUN_00032286(param_1,param_2,param_3,iVar13 + 4);
      if (((iVar3 != 0) && (iVar3 = FUN_00032286(param_1,iVar3,param_3,iVar13 + 0x104), iVar3 != 0))
         && ((undefined1 *)(iVar3 + 0x14) <= param_3)) {
        uVar6 = FUN_00030d40(iVar3,*(undefined4 *)(iVar13 + 0x204));
        uVar6 = FUN_00030d40(uVar6,*(undefined4 *)(iVar13 + 0x208));
        uVar6 = FUN_00030d40(uVar6,*(undefined4 *)(iVar13 + 0x20c));
        uVar6 = FUN_00030d40(uVar6,*(undefined4 *)(iVar13 + 0x210));
        puVar5 = (undefined1 *)FUN_00030d40(uVar6,*(undefined4 *)(iVar13 + 0x214));
        return puVar5;
      }
      break;
    case 0xe:
    case 0x11:
    case 0x14:
    case 0x23:
      if (param_2 + 3 <= param_3) {
        uVar1 = *(undefined2 *)(iVar13 + 4);
        puVar5 = param_2 + 2;
        param_2[1] = (char)uVar1;
        *param_2 = (char)((ushort)uVar1 >> 8);
        iVar13 = iVar13 + 6;
        goto LAB_00033874;
      }
      break;
    case 0x10:
      puVar5 = (undefined1 *)FUN_00032286(param_1,param_2,param_3,iVar13 + 4);
      if (puVar5 != (undefined1 *)0x0) {
        iVar13 = iVar13 + 0x104;
        goto LAB_00033874;
      }
      break;
    case 0x19:
      if (param_2 + 5 <= param_3) {
        uVar1 = *(undefined2 *)(iVar13 + 4);
        param_2[1] = (char)uVar1;
        *param_2 = (char)((ushort)uVar1 >> 8);
        puVar5 = (undefined1 *)FUN_00032286(param_1,param_2 + 2,param_3,iVar13 + 6);
        if (puVar5 != (undefined1 *)0x0) {
          iVar13 = iVar13 + 0x106;
          goto LAB_00033874;
        }
      }
      break;
    case 0x1b:
      if ((*(short *)(param_4 + 0xc) == 0x10) && (param_2 + 0x10 <= param_3)) {
        memcpy(param_2,(void *)(iVar13 + 4),0x10);
        return param_2 + 0x10;
      }
      break;
    case 0x20:
      if (param_2 + 7 <= param_3) {
        puVar5 = param_2 + 6;
        *param_2 = (char)((ushort)*(undefined2 *)(iVar13 + 4) >> 8);
        param_2[1] = (char)*(undefined2 *)(iVar13 + 4);
        param_2[2] = (char)((ushort)*(undefined2 *)(iVar13 + 6) >> 8);
        param_2[3] = (char)*(undefined2 *)(iVar13 + 6);
        param_2[4] = *(undefined1 *)(iVar13 + 8);
        param_2[5] = *(undefined1 *)(iVar13 + 9);
        iVar13 = iVar13 + 10;
        goto LAB_00033874;
      }
      break;
    case 0x28:
      iVar3 = 0;
      puVar18 = (ushort *)(*(ushort *)(param_4 + 0xc) + 4 + iVar13);
      puVar14 = (ushort *)(iVar13 + 4);
      for (puVar10 = puVar14; puVar10 < puVar18; puVar10 = puVar10 + 0xc) {
        uVar2 = *puVar10;
        if (uVar2 == 1) {
          iVar13 = 0x16;
        }
        else if (uVar2 == 2) {
          iVar13 = 8;
        }
        else if (uVar2 == 0xfde9) {
          iVar13 = 9;
        }
        else if (uVar2 == 4) {
          if ((puVar10[3] == puVar10[6]) && (puVar10[4] == puVar10[7])) {
            if (puVar10[5] == puVar10[8]) {
              iVar13 = 0xc;
            }
            else {
              iVar13 = 0x12;
            }
          }
          else {
            iVar13 = 0x12;
          }
        }
        else {
          iVar13 = 0x10000;
        }
        iVar3 = iVar3 + iVar13;
      }
      if (param_2 + iVar3 <= param_3) {
        do {
          if (puVar18 <= puVar14) {
            return param_2;
          }
          uVar2 = *puVar14;
          if (uVar2 == 1) {
            uVar9 = 0x16;
          }
          else if (uVar2 == 2) {
            uVar9 = 8;
          }
          else if (uVar2 == 0xfde9) {
            uVar9 = 9;
          }
          else if (uVar2 == 4) {
            if ((puVar14[3] == puVar14[6]) && (puVar14[4] == puVar14[7])) {
              if (puVar14[5] == puVar14[8]) {
                uVar9 = 0xc;
              }
              else {
                uVar9 = 0x12;
              }
            }
            else {
              uVar9 = 0x12;
            }
          }
          else {
            uVar9 = 0x10000;
          }
          param_2[1] = (char)uVar2;
          *param_2 = (char)(uVar2 >> 8);
          param_2[3] = (char)(uVar9 - 4);
          param_2[2] = (char)(uVar9 - 4 >> 8);
          puVar5 = param_2 + 4;
          uVar2 = *puVar14;
          if (uVar2 == 4) {
            param_2[4] = (char)puVar14[2];
            param_2[5] = *(undefined1 *)((int)puVar14 + 5);
            memcpy(param_2 + 6,puVar14 + 3,6);
            puVar5 = param_2 + 0xc;
            if (0x11 < uVar9) {
              puVar5 = param_2 + 0x12;
              memcpy(param_2 + 0xc,puVar14 + 6,6);
              if (uVar9 != 0x12) {
                memcpy(puVar5,puVar14 + 9,uVar9 - 0x12);
                puVar5 = puVar5 + (uVar9 - 0x12);
              }
            }
          }
          else {
            if (uVar2 < 5) {
              if (uVar2 == 1) {
                uVar2 = puVar14[2];
                param_2[5] = (char)uVar2;
                param_2[4] = (char)(uVar2 >> 8);
                uVar2 = puVar14[3];
                param_2[7] = (char)uVar2;
                param_2[6] = (char)(uVar2 >> 8);
                uVar2 = puVar14[4];
                param_2[9] = (char)uVar2;
                param_2[8] = (char)(uVar2 >> 8);
                memcpy(param_2 + 10,puVar14 + 6,8);
                uVar6 = *(undefined4 *)(puVar14 + 10);
                puVar5 = param_2 + 0x12;
              }
              else {
                if (uVar2 != 2) goto LAB_00033a4a;
                uVar6 = *(undefined4 *)(puVar14 + 2);
              }
            }
            else {
              if (uVar2 != 0xfde9) goto LAB_00033a4a;
              puVar5 = param_2 + 5;
              param_2[4] = (char)puVar14[2];
              uVar6 = *(undefined4 *)(puVar14 + 4);
            }
            puVar5 = (undefined1 *)FUN_00030d40(puVar5,uVar6);
          }
LAB_00033a4a:
          param_2 = puVar5;
          puVar14 = puVar14 + 0xc;
        } while( true );
      }
      FUN_0003cd9c(0,"ERROR: putOptRData - out of space");
      break;
    case 0x2e:
      iVar3 = FUN_000310a8(iVar13 + 4,iVar13 + 0x104,param_3,uVar9 - 1,param_1,param_2,param_3,
                           param_4);
      iVar15 = iVar13 + 4 + iVar3;
      iVar4 = FUN_00031e04(param_4,0x2f);
      if (iVar4 == 0) {
        for (uVar9 = (uint)*(byte *)(iVar15 + 1);
            (uVar9 != 0 && (((byte *)(iVar15 + 1))[uVar9] == 0)); uVar9 = uVar9 - 1) {
        }
        puVar5 = (undefined1 *)FUN_00032286(param_1,param_2,param_3,*(undefined4 *)(param_4 + 0x1c))
        ;
        if (puVar5 == (undefined1 *)0x0) {
          if (DAT_0007ad18 == 0) {
            return (undefined1 *)0x0;
          }
          FUN_0003cd9c(3,"putRData: Can\'t put name, Length %d, record %##s",
                       (int)param_3 - (int)param_2,*(undefined4 *)(param_4 + 0x1c));
          return (undefined1 *)0x0;
        }
        if (uVar9 == 0) {
          return puVar5;
        }
        if (param_3 < puVar5 + uVar9 + 2) {
          if (DAT_0007ad18 == 0) {
            return (undefined1 *)0x0;
          }
          FUN_0003cd9c(3,"putRData: Can\'t put window, Length %d, i %d, record %##s",
                       (int)param_3 - (int)puVar5,uVar9,*(undefined4 *)(param_4 + 0x1c));
          return (undefined1 *)0x0;
        }
        puVar16 = (undefined1 *)(iVar15 + 1);
        *puVar5 = 0;
        puVar8 = puVar16 + uVar9;
        puVar12 = puVar5 + 1;
        *puVar12 = (char)uVar9;
        do {
          puVar16 = puVar16 + 1;
          puVar12 = puVar12 + 1;
          *puVar12 = *puVar16;
        } while (puVar8 != puVar16);
        return puVar5 + uVar9 + 2;
      }
      __n = (size_t)*(ushort *)(param_4 + 0xc);
      for (uVar9 = __n - iVar3; uVar9 != 0; uVar9 = (uVar9 - 2) - uVar11) {
        if ((int)uVar9 < 3) {
          pcVar7 = "putRData: invalid length %d";
          uVar11 = uVar9;
LAB_00033bfc:
          FUN_0003cd9c(0,pcVar7,uVar11);
          return (undefined1 *)0x0;
        }
        uVar11 = (uint)*(byte *)(iVar15 + 1);
        if ((((int)(uVar9 - 2) < (int)uVar11) || (uVar11 == 0)) || (0x20 < uVar11)) {
          pcVar7 = "putRData: invalid window length %d";
          goto LAB_00033bfc;
        }
        iVar15 = iVar15 + 2 + uVar11;
      }
      if (param_3 < param_2 + __n) {
        uVar17 = *(undefined4 *)(param_4 + 0x1c);
        uVar6 = FUN_00033476(*(undefined2 *)(param_4 + 2));
        FUN_0003cd9c(0,
                     "putRData: NSEC rdlength beyond limit %##s (%s), ptr %p, rdlength %d, limit %p"
                     ,uVar17,uVar6,param_2,*(undefined2 *)(param_4 + 0xc),param_3);
        return (undefined1 *)0x0;
      }
      goto LAB_00033c22;
    }
  }
  else {
switchD_000337e0_caseD_2:
    __n = (size_t)*(ushort *)(param_4 + 0xc);
    if (param_2 + __n <= param_3) {
LAB_00033c22:
      memcpy(param_2,(void *)(iVar13 + 4),__n);
      return param_2 + *(ushort *)(param_4 + 0xc);
    }
  }
  return (undefined1 *)0x0;
}
