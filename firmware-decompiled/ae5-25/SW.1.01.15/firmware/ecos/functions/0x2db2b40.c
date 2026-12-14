// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02db240e、FUN_ram_02d1adfc、FUN_ram_02d10b6c、FUN_ram_02db2476、FUN_ram_02db22da，使用字符串 "[%s][%d], Stop in non-seamless playback state"，并访问全局量 LAB_ram_02db2bd8，根据条件分支处理。
// 名称：FUN_ram_02db2b40
// 地址：0x2db2b40
// 组件：eCos
// 反编译器：Ghidra 12.2

int FUN_ram_02db2b40(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int unaff_gp;

  piVar1 = (int *)FUN_ram_02db240e();
  if (piVar1 == (int *)0x0) {
    return -1;
  }
  *(undefined1 *)(piVar1 + 0x84) = 1;
  FUN_ram_02d1adfc(piVar1[0x22],0xffffffff);
  FUN_ram_02d10b6c(unaff_gp + 0x1d2e8,0,0x14);
  if (*(char *)(unaff_gp + -0xb60) != '\0') {
    *(undefined1 *)(unaff_gp + -0xb60) = 0;
    *(undefined1 *)(unaff_gp + -0xb5f) = 0;
    *(undefined1 *)(unaff_gp + -0xb5e) = 0;
    *(undefined4 *)(unaff_gp + -0xb5c) = 0;
    *(undefined4 *)(unaff_gp + -0xb58) = 0;
    *(undefined4 *)(unaff_gp + -0xb54) = 0;
    *(undefined4 *)(unaff_gp + -0xb50) = 0;
  }
  iVar2 = FUN_ram_02db2476(piVar1,1);
  if (iVar2 == 0) {
    iVar2 = -7;
  }
  else if ((piVar1[1] == 2) || (piVar1[1] == 0x100)) {
    iVar2 = 1;
  }
  else {
    iVar2 = FUN_ram_02db22da(piVar1,0x100);
    if (iVar2 < 0) {
      iVar2 = -8;
    }
    else {
      if (piVar1[1] == 0x200) {
        piVar1[1] = 2;
      }
      else {
        iVar2 = FUN_ram_02db2476(piVar1,2);
        if (iVar2 == 0) {
          iVar2 = FUN_ram_02db2476(piVar1,4);
          if (iVar2 != 0) {
            iVar2 = FUN_ram_02db2476(piVar1,0x200000);
            if (iVar2 == 0) goto LAB_ram_02db2bd8;
            FUN_ram_02e6869e("[%s][%d], Stop in non-seamless playback state","PE_Stop",0xa32);
            goto LAB_ram_02db2c18;
          }
          iVar2 = FUN_ram_02db2476(piVar1,0x100000);
          if (iVar2 == 0) goto LAB_ram_02db2be4;
          FUN_ram_02e6869e("[%s][%d], do nothing while playback done transion\n","PE_Stop",0xa3a);
        }
        else {
LAB_ram_02db2bd8:
          iVar2 = FUN_ram_02d7cf94(piVar1[0x11]);
          if (iVar2 < 0) {
LAB_ram_02db2be4:
            iVar2 = -9;
            goto LAB_ram_02db2cba;
          }
LAB_ram_02db2c18:
          piVar1[1] = 0x100;
        }
        iVar3 = *piVar1;
        if (iVar3 == 4) {
          FUN_ram_02dc7a50(0);
        }
        else if ((iVar3 == 1) || (iVar3 == 8)) {
          iVar4 = piVar1[0x170];
          if (iVar4 == 0) {
            iVar2 = -5;
            goto LAB_ram_02db2cba;
          }
          if ((iVar3 != 1) && (iVar2 = 0, iVar3 != 8)) goto LAB_ram_02db2d32;
          if ((*(int *)(iVar4 + 100) == 0) || ((**(byte **)(iVar4 + 0x80) >> 2 & 1) == 0))
          goto LAB_ram_02db2ca8;
          if (*(int *)(iVar4 + 0x84) - 1U < 2) {
            FUN_ram_02dc9222(0);
          }
          iVar2 = *(int *)(piVar1[0x170] + 0x84);
          if (iVar2 != 0) {
            if (iVar2 != 3) {
              if (iVar2 == 4) goto LAB_ram_02db2ca4;
              if (iVar2 != 5) goto LAB_ram_02db2ca8;
            }
            FUN_ram_02dc9222(0);
          }
LAB_ram_02db2ca4:
          FUN_ram_02e1ca5c();
        }
      }
LAB_ram_02db2ca8:
      iVar2 = 0;
    }
  }
LAB_ram_02db2cba:
  if ((*piVar1 != 1) && (*piVar1 != 8)) goto LAB_ram_02db2d32;
  iVar3 = FUN_ram_02db21dc(piVar1,1);
  iVar2 = -5;
  if (iVar3 != 0) {
    iVar3 = FUN_ram_02db237e(piVar1);
    iVar2 = -8;
    if (-1 < iVar3) {
      iVar2 = FUN_ram_02db2476(piVar1,1);
      if (iVar2 == 0) {
        iVar2 = 2;
      }
      else {
        iVar3 = FUN_ram_02dbab7a(piVar1);
        iVar2 = -0xe;
        if ((iVar3 < 0) || (iVar2 = FUN_ram_02db8b84(piVar1), iVar2 < 0)) goto LAB_ram_02db2d10;
      }
      piVar1[1] = 1;
      FUN_ram_02db24c6(piVar1);
    }
  }
LAB_ram_02db2d10:
  if (piVar1[0x85] != 0) {
    iVar3 = FUN_ram_02dce8bc(0,3);
    if (iVar3 == 0) {
      FUN_ram_02e6869e("release decoder/render source fail\n");
    }
    piVar1[0x85] = 0;
  }
LAB_ram_02db2d32:
  FUN_ram_02d1adb8(piVar1[0x22]);
  return iVar2;
}
