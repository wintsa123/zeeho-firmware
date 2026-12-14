// 功能：内部函数：作为内部辅助例程处理外设总线/接口相关逻辑；调用 FUN_000911d4、FUN_00079410、FUN_0009031e、FUN_000974ac、FUN_000812cc，使用字符串 "^fym:r"，并访问全局量 DAT_000d91f4，按多分支选择处理路径。
// 名称：FUN_00079c80
// 地址：0x79c80
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_00079c80(int param_1,int param_2)

{
  undefined1 uVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uVar5;
  char *pcVar6;
  uint uVar7;
  uint uVar8;
  byte *pbVar9;
  byte *extraout_r3;
  undefined4 uVar10;
  int iVar11;
  byte bVar12;
  uint uVar13;
  int iVar14;
  int iVar15;
  uint uVar16;
  undefined1 *puVar17;
  bool bVar18;
  bool bVar19;
  undefined4 *puVar20;
  undefined4 local_70;
  undefined1 auStack_6c [32];
  undefined4 local_4c;

  local_70 = 0;
  uVar2 = FUN_000911d4(param_2,"^fym:r",&local_70);
  iVar11 = DAT_000d91f4;
  iVar14 = param_2 + DAT_000d91f4 * 4;
  uVar3 = FUN_00079410(*(undefined4 *)(param_2 + DAT_000d91f4 * 4));
  uVar4 = FUN_0009031e(*(undefined4 *)(iVar14 + 4),0x10,3,0x77);
  uVar5 = FUN_0009031e(*(undefined4 *)(iVar14 + 8),0x10,0,0xff);
  pcVar6 = *(char **)(iVar14 + 0xc);
  if (pcVar6 == (char *)0x0) {
    iVar11 = 1;
    bVar19 = false;
switchD_00079d32_caseD_4:
    iVar14 = 0;
LAB_00079d6e:
    uVar13 = 0xffffffff;
  }
  else {
    if ((*(int *)(iVar14 + 0x10) == 0) && (bVar19 = false, *pcVar6 != 'c')) {
switchD_00079d32_caseD_2:
      iVar11 = 2;
      uVar13 = FUN_0009031e(pcVar6,0,0,0xff);
    }
    else {
      param_1 = param_1 - iVar11;
      pbVar9 = *(byte **)(iVar14 + (param_1 + -1) * 4);
      bVar12 = *pbVar9;
      if (bVar12 == 0x77) {
        bVar12 = pbVar9[1];
        iVar11 = 3;
        goto LAB_00079d24;
      }
      if (bVar12 < 0x78) {
        if (bVar12 == 0x73) {
          bVar12 = pbVar9[1];
          iVar11 = 5;
          goto LAB_00079d16;
        }
        if (0x73 < bVar12) goto LAB_00079d04;
        if (bVar12 == 0x69) goto LAB_00079d0e;
        if (0x69 < bVar12) goto LAB_00079d04;
        if (bVar12 == 0x62) {
          bVar12 = pbVar9[1];
          iVar11 = 2;
        }
        else {
          if (bVar12 != 99) goto LAB_00079d04;
          bVar12 = pbVar9[1];
          iVar11 = 1;
        }
      }
      else {
LAB_00079d04:
        FUN_000974ac("invalid mode");
        pcVar6 = (char *)FUN_000812cc();
        pbVar9 = extraout_r3;
LAB_00079d0e:
        bVar12 = pbVar9[1];
        if (bVar12 == 0x70) {
          pcVar6 = "PEC not supported for I2C block writes";
          goto LAB_00079d52;
        }
        iVar11 = 8;
LAB_00079d16:
        if ((uVar2 & 4) != 0) {
          pcVar6 = "mask not supported for block writes";
LAB_00079d52:
                    /* WARNING: Subroutine does not return */
          FUN_000974c8(pcVar6);
        }
      }
LAB_00079d24:
      bVar19 = bVar12 == 0x70;
      switch(iVar11) {
      case 2:
        goto switchD_00079d32_caseD_2;
      case 3:
        uVar13 = FUN_0009031e(pcVar6,0,0,0xffff);
        break;
      default:
        goto switchD_00079d32_caseD_4;
      case 5:
      case 8:
        puVar17 = auStack_6c;
        for (iVar15 = 3; iVar15 < param_1 + -1; iVar15 = iVar15 + 1) {
          uVar1 = FUN_0009031e(*(undefined4 *)(iVar14 + iVar15 * 4),0,0,0xff);
          *puVar17 = uVar1;
          puVar17 = puVar17 + 1;
        }
        iVar14 = param_1 + -4;
        if (param_1 < 4) {
          iVar14 = 0;
        }
        goto LAB_00079d6e;
      }
    }
    iVar14 = 0;
  }
  if ((uVar2 & 4) == 0) {
    uVar7 = 0;
  }
  else {
    uVar10 = 0xffff;
    if (iVar11 - 1U < 2) {
      uVar10 = 0xff;
    }
    uVar7 = FUN_0009031e(local_70,0,0,uVar10);
  }
  uVar3 = FUN_000772e8(uVar3);
  FUN_0009747a(uVar3,0x705,&local_4c,"can\'t get adapter functionality matrix");
  switch(iVar11) {
  case 1:
    pcVar6 = "SMBus send byte";
    bVar18 = (local_4c & 0x40000) == 0;
    break;
  case 2:
    pcVar6 = "SMBus write byte";
    bVar18 = (local_4c & 0x100000) == 0;
    break;
  case 3:
    pcVar6 = "SMBus write word";
    bVar18 = (local_4c & 0x400000) == 0;
    break;
  default:
    pcVar6 = (char *)0x0;
    goto LAB_00079e10;
  case 5:
    pcVar6 = "SMBus block write";
    bVar18 = (local_4c & 0x2000000) == 0;
    break;
  case 8:
    pcVar6 = "I2C block write";
    bVar18 = (local_4c & 0x8000000) == 0;
  }
  if (!bVar18) {
    pcVar6 = (char *)0x0;
  }
LAB_00079e10:
  FUN_00076b08(local_4c,bVar19,pcVar6);
  FUN_00077200(uVar3,uVar4,uVar2 & 1);
  if ((uVar2 & 2) == 0) {
    FUN_000797f8(uVar4,iVar11,uVar5,bVar19);
  }
  uVar16 = uVar5 & 0xff;
  if ((uVar2 & 4) != 0) {
    if (iVar11 == 1) {
      uVar8 = FUN_000967bc(uVar3);
    }
    else if (iVar11 == 3) {
      uVar8 = FUN_0009677c(uVar3,uVar16);
    }
    else {
      uVar8 = FUN_0009679c(uVar3,uVar16);
    }
    if ((int)uVar8 < 0) {
      pcVar6 = "can\'t read old value";
      goto LAB_00079e8c;
    }
    uVar13 = (uVar13 ^ uVar8) & uVar7 ^ uVar8;
    if ((uVar2 & 2) == 0) {
      if (iVar11 == 3) {
        uVar4 = 4;
      }
      else {
        uVar4 = 2;
      }
      FUN_000974ac("old value 0x%0*x, write mask 0x%0*x, will write 0x%0*x to register 0x%02x",uVar4
                   ,uVar8,uVar4,uVar7,uVar4,uVar13,uVar5);
      FUN_000795a4();
    }
  }
  if (bVar19 != false) {
    FUN_0009747a(uVar3,0x708,1,"can\'t set PEC");
  }
  switch(iVar11) {
  case 0:
                    /* WARNING: This code block may not be properly labeled as switch case */
    uVar4 = 1;
    puVar20 = (undefined4 *)0x0;
    goto LAB_00079ef0;
  default:
    local_4c = CONCAT31(local_4c._1_3_,(char)uVar13);
    uVar4 = 2;
    break;
  case 2:
    local_4c = CONCAT22(local_4c._2_2_,(short)uVar13);
    uVar4 = 3;
    break;
  case 4:
    FUN_0009d99a((int)&local_4c + 1,auStack_6c,iVar14);
    local_4c = CONCAT31(local_4c._1_3_,(char)iVar14);
    uVar4 = 5;
    break;
  case 7:
    FUN_0009d99a((int)&local_4c + 1,auStack_6c,iVar14);
    local_4c = CONCAT31(local_4c._1_3_,(char)iVar14);
    uVar4 = 6;
  }
  puVar20 = &local_4c;
LAB_00079ef0:
  iVar14 = FUN_0009675c(uVar3,0,uVar16,uVar4,puVar20);
  if (-1 < iVar14) {
    if (bVar19 != false) {
      FUN_0009747a(uVar3,0x708,0,"can\'t set PEC");
    }
    if ((uVar2 & 8) != 0) {
      if (iVar11 == 1) {
        uVar2 = FUN_000967bc(uVar3);
      }
      else {
        uVar5 = uVar13;
        if (iVar11 == 3) {
          uVar2 = FUN_0009677c(uVar3,uVar16);
        }
        else {
          uVar2 = FUN_0009679c(uVar3,uVar16);
        }
      }
      if ((int)uVar2 < 0) {
        FUN_0008f540("Warning - readback failed");
      }
      else if (uVar5 == uVar2) {
        if (iVar11 == 3) {
          uVar3 = 4;
        }
        else {
          uVar3 = 2;
        }
        FUN_0008a950("Value 0x%0*x written, readback matched\n",uVar3,uVar5);
      }
      else {
        if (iVar11 == 3) {
          uVar3 = 4;
        }
        else {
          uVar3 = 2;
        }
        FUN_0008a950("Warning - data mismatch - wrote 0x%0*x, read back 0x%0*x\n",uVar3,uVar5,uVar3,
                     uVar2);
      }
    }
    return 0;
  }
  pcVar6 = "write failed";
LAB_00079e8c:
                    /* WARNING: Subroutine does not return */
  FUN_00097726(pcVar6);
}
