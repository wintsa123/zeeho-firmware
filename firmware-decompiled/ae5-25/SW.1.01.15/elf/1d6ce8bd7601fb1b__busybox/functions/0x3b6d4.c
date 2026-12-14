// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000911d4、FUN_0009133e、FUN_0009211a、FUN_00039484、FUN_000974ac，使用字符串 "cfUvqdt123456789CFk"，并访问全局量 DAT_000d91f4，根据条件分支处理。
// 名称：FUN_0003b6d4
// 地址：0x3b6d4
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_0003b6d4(undefined4 param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  int extraout_r1;
  char *pcVar5;
  char *pcVar6;
  undefined4 uVar7;
  longlong lVar8;
  int local_d8 [3];
  undefined4 local_cc;
  undefined4 local_c8;
  int iStack_c4;
  undefined4 uStack_c0;
  undefined4 local_bc;
  undefined4 local_b8;
  int iStack_b4;
  undefined4 local_b0;
  int iStack_ac;
  undefined4 local_a8;
  int iStack_a4;
  undefined4 local_a0;
  int iStack_9c;
  undefined4 local_98;
  int iStack_94;
  undefined1 auStack_90 [16];
  undefined4 local_80;
  uint local_60;
  int local_5c;

  FUN_000911d4(param_2,"cfUvqdt123456789CFk");
  iVar2 = DAT_000d91f4;
  if ((int)(DAT_000d9a98 << 0xd) < 0) {
    DAT_000d9a98 = DAT_000d9a98 | 4;
  }
  else {
    DAT_000d9a98 = DAT_000d9a98 ^ 4;
  }
  if (*(char *)(DAT_000d9a58 + 4) == 'c') {
    DAT_000d9a98 = DAT_000d9a98 | 0x21;
  }
  else if (*(char *)(DAT_000d9a58 + 4) == 'o') {
    DAT_000d9a98 = DAT_000d9a98 | 0x20;
  }
  DAT_000d9ab8 = FUN_0009133e();
  piVar1 = (int *)(param_2 + iVar2 * 4);
  uVar7 = 0;
  lVar8 = 0;
  do {
    pcVar6 = (char *)*piVar1;
    if ((pcVar6 == (char *)0x0) || ((*pcVar6 == '-' && (pcVar6[1] == '\0')))) {
      if (((int)DAT_000d9a98 < 0) && (iVar2 = FUN_0009211a(0,1), iVar2 != 0)) {
        uVar7 = 1;
      }
      else {
        pcVar6 = (char *)0x0;
LAB_00040448:
        if ((DAT_000d9a98 & 0x41) == 0) {
          pcVar5 = pcVar6;
          if (pcVar6 == (char *)0x0) goto LAB_0004046e;
          pcVar5 = (char *)FUN_00039484(pcVar6,0);
          if (pcVar5 == (char *)0x0) {
            FUN_000974ac("%s: unknown suffix - ignored",pcVar6);
            goto LAB_000404b2;
          }
          if ((int)(DAT_000d9a98 << 0x1e) < 0) {
            FUN_0009f054();
          }
          iVar2 = FUN_00081058(pcVar5,0xc1,local_80);
          if (-1 < iVar2) {
            FUN_00097766(iVar2,1);
            goto LAB_000404d6;
          }
          uVar7 = 1;
        }
        else {
          pcVar5 = (char *)0x0;
          if ((DAT_000d9a98 & 0x40) != 0) {
            iVar2 = FUN_00081058("/dev/null",1,0);
            if (iVar2 < 0) goto LAB_000405ea;
            FUN_00097766(iVar2,1);
            pcVar5 = (char *)0x0;
          }
LAB_0004046e:
          pcVar6 = pcVar5;
LAB_000404d6:
          if (((DAT_000d9a98 & 2) == 0) && (iVar2 = FUN_0009ed0e(), iVar2 != 0)) {
                    /* WARNING: Subroutine does not return */
            FUN_000974c8("compressed data not read from terminal, use -f to force it");
          }
          if ((int)DAT_000d9a98 < 0) {
            FUN_000977d8(0,1);
            if (extraout_r1 < 0) {
LAB_000405ea:
                    /* WARNING: Subroutine does not return */
              FUN_00080764();
            }
          }
          else {
            iStack_c4 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
            uStack_c0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
            local_c8 = 0;
            local_bc = 1;
            local_b8 = 0;
            local_b0 = 0;
            local_a8 = 0;
            local_a0 = 0;
            local_98 = 0;
            iStack_b4 = iStack_c4;
            iStack_ac = iStack_c4;
            iStack_a4 = iStack_c4;
            iStack_9c = iStack_c4;
            iStack_94 = iStack_c4;
            lVar8 = FUN_0003bc1c(&local_c8);
            if (lVar8 < 0) {
              uVar7 = 1;
            }
          }
          if (-1 < (int)(DAT_000d9a98 << 0x1f)) {
            FUN_00080dec(1);
          }
          if (pcVar6 == (char *)0x0) goto LAB_000405b6;
          if (lVar8 < 0) {
            if (pcVar5 == (char *)0x0) goto LAB_0004042c;
            pcVar4 = pcVar5;
          }
          else {
            if (iStack_94 != 0) {
              local_d8[0] = iStack_94;
              local_d8[2] = iStack_94;
              local_d8[1] = 0;
              local_cc = 0;
              FUN_000989f4(pcVar5,local_d8);
            }
            iVar2 = FUN_0008b934(pcVar5);
            if (pcVar5 == pcVar6) {
              iVar2 = FUN_0008b934(pcVar5);
              pcVar5[iVar2] = '.';
            }
            if ((int)(DAT_000d9a98 << 0x1c) < 0) {
              if (lVar8 == 0) {
                iVar3 = 0;
              }
              else {
                iVar3 = FUN_0008f66c((int)((ulonglong)local_60 * 100),
                                     local_5c * 100 + (int)((ulonglong)local_60 * 100 >> 0x20),
                                     (int)lVar8,(int)((ulonglong)lVar8 >> 0x20));
              }
              FUN_0009c91e(&DAT_000d9000,"%s: %u%% - replaced with %.*s\n",pcVar6,100 - iVar3,iVar2,
                           pcVar5);
            }
            if ((int)(DAT_000d9a98 << 0x1d) < 0) goto LAB_000405b0;
            pcVar4 = pcVar6;
          }
          FUN_00080e70(pcVar4);
        }
LAB_000405b0:
        if (pcVar6 != pcVar5) goto LAB_0004042c;
      }
    }
    else {
      if ((int)DAT_000d9a98 < 0) {
        iVar2 = FUN_000920de(pcVar6,1);
        if (-1 < iVar2) {
LAB_00040442:
          FUN_00097766(iVar2,0);
          goto LAB_00040448;
        }
      }
      else {
        iVar2 = FUN_0009c2f6(pcVar6,auStack_90);
        if (iVar2 == 0) {
          iVar2 = FUN_00081058(pcVar6,0,0);
          pcVar5 = (char *)0x0;
          if (-1 < iVar2) goto LAB_00040442;
LAB_000404b2:
          uVar7 = 1;
          goto LAB_0004042c;
        }
      }
      uVar7 = 1;
      pcVar5 = (char *)0x0;
      FUN_00081074(pcVar6);
LAB_0004042c:
      FUN_0008603c(pcVar5);
    }
LAB_000405b6:
    if ((*piVar1 == 0) || (piVar1 = piVar1 + 1, *piVar1 == 0)) {
      if ((int)(DAT_000d9a98 << 0x1f) < 0) {
        FUN_00080dec(1);
      }
      return uVar7;
    }
  } while( true );
}
