// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000976be、FUN_000911d4、FUN_000974ee、FUN_0009656c、FUN_0009bf00，使用字符串 "/etc/ifplugd/ifplugd.action"，并访问全局量 DAT_000d9a80，根据条件分支处理。
// 名称：FUN_000705dc
// 地址：0x705dc
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_000705dc(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  char *pcVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  int *piVar9;
  int iVar10;
  undefined1 *puVar11;
  uint uVar12;
  int iVar13;
  undefined8 local_48;
  undefined4 local_40;

  puVar1 = (undefined4 *)FUN_000976be(0x2c);
  DAT_000d9a80 = puVar1;
  *puVar1 = 0xffffffff;
  puVar1[2] = 1;
  puVar1[4] = 1;
  puVar1[6] = 5;
  puVar1[7] = &DAT_000b3280;
  puVar1[8] = &DAT_000b2978;
  puVar1[9] = "/etc/ifplugd/ifplugd.action";
  uVar2 = FUN_000911d4(param_2,"+ansfFi:r:It:+u:+d:+m:pqlx:Mk",puVar1 + 7,puVar1 + 9,puVar1 + 4,
                       puVar1 + 5,puVar1 + 6,puVar1 + 8,puVar1 + 10);
  puVar1[4] = puVar1[4] * 1000;
  DAT_000d9a58 = FUN_000974ee("ifplugd(%s)",puVar1[7]);
  uVar3 = FUN_000974ee("/var/run/ifplugd.%s.pid",puVar1[7]);
  iVar4 = FUN_0009656c();
  if ((uVar2 & 0x20000) != 0) {
    if (0 < iVar4) {
      FUN_0009bf00(iVar4,2);
    }
    return 0;
  }
  if ((0 < iVar4) && (iVar4 = FUN_0009bf00(), iVar4 == 0)) {
    pcVar5 = "daemon already running";
    goto LAB_00070684;
  }
  puVar11 = (undefined1 *)puVar1[8];
  iVar4 = FUN_0008b864("empwia",*puVar11);
  if (iVar4 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_000974c8("unknown API mode \'%s\'",puVar11);
  }
  puVar1[3] = iVar4 + -0xb868a;
  if (-1 < (int)(uVar2 << 0x1e)) {
    FUN_0001b400(1);
  }
  uVar6 = FUN_00080d04(2,2,0);
  FUN_00097766(uVar6,3);
  uVar12 = uVar2 & 0x10000;
  if (uVar12 != 0) {
    uVar6 = FUN_00080d04(0x10,2,0);
    local_48 = 0x10;
    local_40 = 1;
    uVar7 = FUN_0009ecdc();
    local_48 = CONCAT44(uVar7,(undefined4)local_48);
    FUN_00080cf0(uVar6,&local_48,0xc);
    FUN_00097766(uVar6,4);
  }
  FUN_0001d728(uVar3);
  if ((uVar2 & 4) == 0) {
    FUN_000869d8(DAT_000d9a58,0,0x18);
    DAT_000d91b0 = DAT_000d91b0 | 2;
  }
  FUN_00097078(0x800e,&LAB_000804b8_1);
  FUN_000974ac("started: %s","BusyBox v1.29.3 (2026-08-11 15:25:46 CST)");
  if (uVar12 != 0) {
    FUN_0007042c(&local_48);
    iVar4 = FUN_00070448(0x8933,&local_48,0);
    puVar1[2] = (uint)(iVar4 == 0);
  }
  if (puVar1[2] != 0) {
    FUN_000705b4();
  }
  iVar4 = FUN_000704e0();
  if (iVar4 != -1) {
    if (uVar12 != 0) {
      if (puVar1[2] == 0) {
        pcVar5 = "doesn\'t exist, waiting";
      }
      else {
        pcVar5 = "exists";
      }
      FUN_000974ac("interface %s",pcVar5);
    }
    if (puVar1[2] != 0) {
      FUN_000974ac("link is %s",&LAB_000b8570 + iVar4 * 5);
    }
    if (((((int)(uVar2 << 0x13) < 0) || (iVar4 != 1)) && (-1 < (int)(uVar2 << 0x11))) ||
       (iVar10 = FUN_00070370(&LAB_000b8570 + iVar4 * 5), iVar10 == 0)) {
      iVar10 = 0;
      local_48 = CONCAT26(local_48._6_2_,0x100000004);
LAB_000707ac:
      do {
        if (DAT_000d9a60 == 0xf) goto LAB_000707c4;
        if (0xf < DAT_000d9a60) goto LAB_00070826;
        if (DAT_000d9a60 == 3) {
          DAT_000d9a60 = 0;
          break;
        }
        if (DAT_000d9a60 < 4) {
          if (DAT_000d9a60 != 0) {
            if (DAT_000d9a60 != 2) goto LAB_00070826;
            goto LAB_000707c4;
          }
        }
        else {
LAB_00070826:
          DAT_000d9a60 = 0;
        }
        iVar8 = FUN_0009bea8(&local_48,(uVar2 & 0x1ffff) >> 0x10,puVar1[4]);
        if (-1 < iVar8) {
          if ((uVar12 != 0) && ((int)((uint)local_48._6_2_ << 0x1f) < 0)) {
            iVar13 = puVar1[2];
            iVar8 = FUN_00070274();
            puVar1[2] = iVar8;
            if (iVar8 < 0) break;
            if (iVar8 != iVar13) {
              puVar11 = &DAT_000a750b;
              if (iVar8 == 0) {
                puVar11 = &DAT_000b73a3;
              }
              FUN_000974ac("interface %sappeared",puVar11);
              if (puVar1[2] != 0) {
                FUN_000705b4();
              }
            }
          }
          iVar8 = FUN_000704e0();
          if (iVar8 == -1) {
            if (uVar12 == 0) break;
            iVar8 = 0;
          }
          if (iVar8 != iVar4) {
            FUN_000974ac("link is %s",&LAB_000b8570 + iVar8 * 5);
            if (iVar10 != 0) {
              iVar10 = 0;
              iVar4 = iVar8;
              goto LAB_000707ac;
            }
            iVar10 = FUN_00096fc4();
            if (iVar8 == 1) {
              iVar10 = iVar10 + puVar1[5];
            }
            else if (iVar8 == 0) {
              iVar10 = iVar10 + puVar1[6];
            }
          }
          iVar4 = iVar8;
          if (iVar10 != 0) {
            iVar13 = FUN_00096fc4();
            if (-1 < iVar13 - iVar10) {
              iVar4 = FUN_00070370(&LAB_000b8570 + iVar8 * 5);
              if (iVar4 != 0) break;
              iVar10 = 0;
              iVar4 = iVar8;
            }
          }
          goto LAB_000707ac;
        }
        piVar9 = (int *)FUN_000986b4();
        if (*piVar9 != 4) {
          FUN_000977ac(&DAT_000a5ecb);
          break;
        }
      } while( true );
    }
  }
LAB_00070804:
  if (DAT_000d9a90 != 0) {
    FUN_0009f054(uVar3);
  }
  pcVar5 = "exiting";
LAB_00070684:
                    /* WARNING: Subroutine does not return */
  FUN_000974c8(pcVar5);
LAB_000707c4:
  DAT_000d9a60 = 0;
  if ((-1 < (int)(uVar2 << 0x12)) && ((iVar4 == 1 || ((iVar4 == 0 && (iVar10 != 0)))))) {
    FUN_0009863a(&LAB_000b72ea_1,&LAB_000b8570 + iVar4 * 5,1);
    FUN_0009863a(&LAB_000b72fc,"error",1);
    FUN_00070370(&LAB_000b8570);
  }
  goto LAB_00070804;
}
