// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00084db4、FUN_00023b50、FUN_00097514、FUN_000911d4、FUN_000812cc，使用字符串 "/etc/network/interfaces"，并访问全局量 DAT_000d922c，根据条件分支处理。
// 名称：FUN_0006ee04
// 地址：0x6ee04
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_0006ee04(undefined4 param_1,int param_2)

{
  bool bVar1;
  bool bVar2;
  undefined4 *puVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  char *pcVar6;
  undefined4 uVar7;
  int iVar8;
  char *pcVar9;
  int iVar10;
  undefined4 uVar11;
  code *pcVar12;
  char *pcVar13;
  int *piVar14;
  undefined4 *puVar15;
  int iVar16;
  undefined4 uVar17;
  char *local_3c;
  undefined4 *local_38;
  undefined4 local_34;
  int local_30;
  uint local_2c [2];

  local_38 = (undefined4 *)0x0;
  local_3c = "/etc/network/interfaces";
  DAT_000d922c = FUN_00084db4("PATH");
  FUN_00023b50();
  DAT_000d9230 = FUN_00097514();
  pcVar12 = (code *)&LAB_0006e9b0_1;
  if (*(char *)(DAT_000d9a58 + 2) != 'u') {
    pcVar12 = FUN_0006ea1c + 1;
  }
  FUN_000911d4(param_2,"anvfmi:",&local_3c);
  iVar8 = DAT_000d91f4;
  if (*(int *)(param_2 + DAT_000d91f4 * 4) == 0) goto LAB_0006ee5a;
  if ((int)(DAT_000d9a98 << 0x1f) < 0) {
    do {
      FUN_000812cc();
LAB_0006ee5a:
    } while (-1 < (int)(DAT_000d9a98 << 0x1f));
  }
  puVar3 = (undefined4 *)FUN_0006ea88(local_3c,0);
  if ((int)(DAT_000d9a98 << 0x1f) < 0) {
    local_38 = (undefined4 *)*puVar3;
  }
  else {
    FUN_00097878(&local_38,*(undefined4 *)(param_2 + iVar8 * 4));
  }
  uVar17 = 0;
  do {
    if (local_38 == (undefined4 *)0x0) {
      return uVar17;
    }
    puVar4 = (undefined1 *)FUN_00097514(local_38[1]);
    local_38 = (undefined4 *)*local_38;
    puVar5 = (undefined1 *)FUN_0008b864(puVar4,0x3d);
    if (puVar5 == (undefined1 *)0x0) {
      puVar5 = puVar4;
    }
    else {
      *puVar5 = 0;
      puVar5 = puVar5 + 1;
    }
    pcVar6 = (char *)FUN_00097514(puVar5);
    if ((int)(DAT_000d9a98 << 0x1c) < 0) {
LAB_0006eefa:
      if ((pcVar12 == (code *)&LAB_0006e9b0_1) && ((DAT_000d9a98 & 0x10) == 0)) {
        for (piVar14 = (int *)puVar3[2]; piVar14 != (int *)0x0; piVar14 = (int *)*piVar14) {
          iVar8 = 0;
          while( true ) {
            if (piVar14[2] <= iVar8) goto LAB_0006efee;
            iVar16 = FUN_00099c88(*(undefined4 *)(piVar14[3] + iVar8 * 4),pcVar6,0);
            if (iVar16 == 0) break;
            iVar8 = iVar8 + 1;
          }
          if ((int)(DAT_000d9a98 << 0x1d) < 0) {
            FUN_0008a950("Running mapping script %s on %s\n",piVar14[4],pcVar6);
          }
          pcVar6 = (char *)FUN_00097514(puVar4);
          uVar7 = FUN_0006e784(&local_34,&local_30,piVar14[4],puVar4);
          for (iVar8 = 0; iVar8 < piVar14[5]; iVar8 = iVar8 + 1) {
            FUN_0009c91e(local_34,&DAT_000b27cc,*(undefined4 *)(piVar14[6] + iVar8 * 4));
          }
          FUN_0009c61e();
          FUN_00097228(uVar7,local_2c,0);
          if (((local_2c[0] & 0x7f) == 0 && (local_2c[0] & 0xffff) >> 8 == 0) &&
             (pcVar9 = (char *)FUN_0009125c(local_30), pcVar9 != (char *)0x0)) {
            iVar8 = FUN_0008b934();
            for (pcVar13 = pcVar9 + iVar8 + -1;
                (pcVar9 <= pcVar13 &&
                (((byte)(*pcVar13 - 9U) == 0x17 || ((byte)(*pcVar13 - 9U) < 5))));
                pcVar13 = pcVar13 + -1) {
              *pcVar13 = '\0';
            }
            FUN_0008603c(pcVar6);
            pcVar6 = pcVar9;
          }
          FUN_0009c61e(local_30);
LAB_0006efee:
        }
      }
      bVar1 = false;
      bVar2 = false;
      for (piVar14 = (int *)puVar3[1]; piVar14 != (int *)0x0; piVar14 = (int *)*piVar14) {
        puVar15 = (undefined4 *)piVar14[1];
        uVar7 = puVar15[2];
        iVar8 = FUN_0008b8ec(pcVar6,uVar7);
        if (iVar8 == 0) {
          puVar15[2] = puVar4;
          iVar8 = (*pcVar12)(puVar15);
          if (iVar8 == -1) {
            FUN_000974ac("don\'t have all variables for %s/%s",pcVar6,*(undefined4 *)*puVar15);
LAB_0006f040:
            bVar1 = true;
            uVar17 = 1;
          }
          else if (iVar8 == 0) goto LAB_0006f040;
          puVar15[2] = uVar7;
          bVar2 = true;
        }
      }
      if ((int)(DAT_000d9a98 << 0x1d) < 0) {
        thunk_FUN_0008f50c(10);
      }
      if ((bVar2) || ((int)(DAT_000d9a98 << 0x1c) < 0)) {
        if ((DAT_000d9a98 & 2) == 0) {
          iVar16 = 0xc1;
          iVar8 = 0;
          while (iVar10 = FUN_00085074("/var/run/ifstate.new",iVar16,0x1b6), iVar10 < 0) {
            piVar14 = (int *)FUN_000986b4();
            if ((*piVar14 != 0x11) || (iVar16 == 0x241)) {
                    /* WARNING: Subroutine does not return */
              FUN_00097726("can\'t open \'%s\'","/var/run/ifstate.new");
            }
            if (iVar8 < 0x7531) {
              FUN_0008d7fc(iVar8);
              iVar8 = iVar8 + 1000;
            }
            else {
              iVar16 = 0x241;
            }
          }
          uVar7 = FUN_000976d4();
          local_30 = FUN_0006e740();
          local_2c[0] = FUN_000961d8(local_30,puVar4);
          if ((pcVar12 != (code *)&LAB_0006e9b0_1) || (bVar1)) {
            FUN_00097830(&local_30,local_2c[0]);
            FUN_00097846(local_2c);
            FUN_0008603c();
          }
          else {
            uVar11 = FUN_000974ee("%s=%s",puVar4,pcVar6);
            if (local_2c[0] == 0) {
              FUN_00097878(&local_30,uVar11);
            }
            else {
              FUN_0008603c(*(undefined4 *)(local_2c[0] + 4));
              *(undefined4 *)(local_2c[0] + 4) = uVar11;
            }
          }
          for (piVar14 = (int *)local_30; piVar14 != (int *)0x0; piVar14 = (int *)*piVar14) {
            if (piVar14[1] != 0) {
              FUN_0009c91e(uVar7,&DAT_000b27cc);
            }
          }
          FUN_0009c61e(uVar7);
          FUN_00080e54("/var/run/ifstate.new","/var/run/ifstate");
          FUN_0009785c(local_30,FUN_0008603c + 1);
        }
      }
      else {
        uVar17 = 1;
        FUN_000974ac("ignoring unknown interface %s",pcVar6);
      }
    }
    else {
      uVar7 = FUN_0006e740();
      iVar8 = FUN_000961d8(uVar7,puVar4);
      if (pcVar12 == (code *)&LAB_0006e9b0_1) {
        if (iVar8 == 0) {
LAB_0006eef2:
          FUN_0009785c(uVar7,FUN_0008603c + 1);
          goto LAB_0006eefa;
        }
        pcVar9 = "interface %s already configured";
      }
      else {
        if (iVar8 != 0) goto LAB_0006eef2;
        pcVar9 = "interface %s not configured";
      }
      FUN_000974ac(pcVar9,puVar4);
    }
    FUN_0008603c(puVar4);
    FUN_0008603c(pcVar6);
  } while( true );
}
