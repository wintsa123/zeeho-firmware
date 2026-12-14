// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_0002a7e0、FUN_0002a7c0、FUN_000245e0、FUN_00024580、FUN_00022632，使用字符串 "unexpected character"，并访问全局量 LAB_000274b8，按多分支选择处理路径。
// 名称：FUN_0002740c
// 地址：0x2740c
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_0002740c(int param_1)

{
  undefined4 *puVar1;
  QString *pQVar2;
  int iVar3;
  char *pcVar4;
  undefined4 extraout_r2;
  code *pcVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 local_34;
  undefined4 uStack_30;
  undefined4 local_2c;
  undefined4 uStack_28;
  char local_24;

  if (*(int **)(param_1 + 0x74) == (int *)0x0) {
    iVar7 = 0;
  }
  else {
    iVar7 = 0;
    if (*(int *)(**(int **)(param_1 + 0x74) + 4) != 0) {
      FUN_0002a7e0(&local_2c);
      iVar7 = (int)local_24;
      if (*(int *)(**(int **)(param_1 + 0x74) + 4) != 0) {
        puVar1 = (undefined4 *)FUN_0002a7c0();
        pcVar5 = (code *)*puVar1;
        iVar3 = puVar1[1];
        if ((pcVar5 == FUN_00025064 + 1) && (iVar3 == 0)) {
          FUN_0002a7e0(&local_2c,*(undefined4 *)(param_1 + 0x74));
        }
        if (iVar3 << 0x1f < 0) {
          pcVar5 = *(code **)(pcVar5 + *(int *)(param_1 + (iVar3 >> 1)));
        }
        iVar3 = (*pcVar5)(param_1 + (iVar3 >> 1));
        if (iVar3 == 0) {
LAB_000274b8:
          FUN_000245e0(param_1,0x2740d,0,iVar7);
          return 0;
        }
      }
    }
  }
switchD_0002778c_caseD_3:
  switch(iVar7) {
  default:
switchD_00027432_caseD_0:
    do {
LAB_00027546:
      if ((*(ushort *)(param_1 + 0x98) | 1) == 0xffff) {
        FUN_00024580(param_1,0x2740d,0,iVar7);
        return 0;
      }
      iVar3 = FUN_00022632(*(ushort *)(param_1 + 0x98));
      if (iVar3 == 0) {
        iVar3 = FUN_00022726(extraout_r2);
        if (iVar3 == 0) {
          iVar3 = 1;
        }
        else if (*(short *)(param_1 + 0x98) == 0x3e) {
          iVar3 = 2;
        }
        else if (*(short *)(param_1 + 0x98) == 0x3f) {
          iVar3 = 3;
        }
        else {
          iVar3 = 4;
        }
      }
      else {
        iVar3 = 0;
      }
      iVar7 = (int)(char)(&UNK_0002c1dc)[iVar7 * 5 + iVar3];
      switch(iVar7) {
      case 2:
        goto switchD_0002778c_caseD_2;
      default:
        goto switchD_0002778c_caseD_3;
      case 4:
      case 6:
      case 8:
      case 10:
      case 0xc:
        iVar3 = FUN_00025064(param_1);
        if (iVar3 == 0) goto LAB_000274b8;
        goto switchD_0002778c_caseD_3;
      case 7:
        iVar7 = FUN_0002724c(param_1);
        if (iVar7 != 0) goto switchD_00027432_caseD_7;
        iVar7 = 7;
        goto LAB_000274b8;
      case 9:
        iVar7 = FUN_0002724c(param_1);
        if (iVar7 != 0) goto switchD_00027432_caseD_9;
        local_34 = 0x2740d;
        iVar7 = 9;
        uStack_30 = 0;
        goto LAB_000274b8;
      case 0xb:
        if (*(int *)(param_1 + 0x24) != 2) {
          FUN_00021b1a(&local_2c,"unexpected character");
          goto LAB_0002773a;
        }
        iVar7 = FUN_0002724c(param_1);
        if (iVar7 != 0) goto switchD_00027432_caseD_b;
        local_2c = 0x2740d;
        iVar7 = 0xb;
        uStack_28 = 0;
        goto LAB_000274b8;
      case 0xe:
        FUN_00029a46(param_1);
      case 1:
      case 0xd:
        FUN_00024ad0(param_1);
        goto LAB_00027546;
      case 0xf:
        FUN_00024ad0(param_1);
switchD_00027432_caseD_f:
        iVar7 = 0xf;
        if (((*(ushort *)(param_1 + 0x98) | 1) != 0xffff) && (*(ushort *)(param_1 + 0x98) != 0x3e))
        {
          FUN_00023684(param_1,0x3f);
        }
        break;
      case 0x10:
        FUN_00024ad0(param_1);
        goto switchD_00027432_caseD_10;
      }
    } while( true );
  case 2:
    goto switchD_00027432_caseD_2;
  case 7:
    goto switchD_00027432_caseD_7;
  case 9:
    goto switchD_00027432_caseD_9;
  case 0xb:
    goto switchD_00027432_caseD_b;
  case 0xf:
    goto switchD_00027432_caseD_f;
  case 0x10:
switchD_00027432_caseD_10:
    uVar6 = 1;
    break;
  case -1:
    FUN_00021b1a(&local_2c,"unexpected character");
LAB_0002773a:
    FUN_00021b64(&local_34,local_2c,uStack_28);
    FUN_00023594(param_1,&local_34);
LAB_0002751a:
    FUN_00021dbe(&local_34);
    uVar6 = 0;
  }
  return uVar6;
switchD_00027432_caseD_b:
  pQVar2 = (QString *)FUN_0002364c(param_1);
  FUN_00021b1a(&local_34,"standalone");
  local_2c = local_34;
  uStack_28 = uStack_30;
  iVar7 = QString::operator==(pQVar2,local_34,uStack_30);
  if (iVar7 == 0) {
    pcVar4 = "standalone declaration expected while reading the XML declaration";
  }
  else {
    pQVar2 = (QString *)FUN_00023630(param_1);
    FUN_00021b1a(&local_2c,&DAT_0002badc);
    iVar7 = QString::operator==(pQVar2,local_2c,uStack_28);
    if (iVar7 != 0) {
      uVar6 = 0;
LAB_000276fa:
      iVar7 = 0xb;
      *(undefined4 *)(param_1 + 0x24) = uVar6;
      goto switchD_00027432_caseD_0;
    }
    pQVar2 = (QString *)FUN_00023630(param_1);
    FUN_00021b1a(&local_2c,&DAT_0002bae0);
    iVar7 = QString::operator==(pQVar2,local_2c,uStack_28);
    if (iVar7 != 0) {
      uVar6 = 1;
      goto LAB_000276fa;
    }
    pcVar4 = "wrong value for standalone declaration";
  }
  goto LAB_000275aa;
switchD_00027432_caseD_9:
  pQVar2 = (QString *)FUN_0002364c(param_1);
  FUN_00021b1a(&local_2c,"standalone");
  iVar7 = QString::operator==(pQVar2,local_2c,uStack_28);
  if (iVar7 != 0) {
    pQVar2 = (QString *)FUN_00023630(param_1);
    FUN_00021b1a(&local_2c,&DAT_0002badc);
    iVar7 = QString::operator==(pQVar2,local_2c,uStack_28);
    if (iVar7 == 0) {
      pQVar2 = (QString *)FUN_00023630(param_1);
      FUN_00021b1a(&local_2c,&DAT_0002bae0);
      iVar7 = QString::operator==(pQVar2,local_2c,uStack_28);
      if (iVar7 == 0) {
        pcVar4 = "wrong value for standalone declaration";
        goto LAB_0002764a;
      }
      uVar6 = 1;
    }
    else {
      uVar6 = 0;
    }
    *(undefined4 *)(param_1 + 0x24) = uVar6;
LAB_0002761e:
    iVar7 = 9;
    goto switchD_00027432_caseD_0;
  }
  pQVar2 = (QString *)FUN_0002364c(param_1);
  FUN_00021b1a(&local_2c,"encoding");
  iVar7 = QString::operator==(pQVar2,local_2c,uStack_28);
  if (iVar7 != 0) {
    pQVar2 = (QString *)FUN_00023630(param_1);
    QString::operator=((QString *)(param_1 + 0x20),pQVar2);
    goto LAB_0002761e;
  }
  pcVar4 =
  "encoding declaration or standalone declaration expected while reading the XML declaration";
LAB_0002764a:
  FUN_00021b1a(&local_2c,pcVar4);
  FUN_00021b64(&local_34,local_2c,uStack_28);
  FUN_00023594(param_1,&local_34);
  goto LAB_00027666;
switchD_0002778c_caseD_2:
  *(undefined1 *)(param_1 + 0x61) = 0;
  iVar7 = FUN_00024cd0(param_1);
  if (iVar7 == 0) {
    iVar7 = 2;
    goto LAB_000274b8;
  }
switchD_00027432_caseD_2:
  FUN_0002364c(param_1);
  QString::toLower();
  FUN_00021b1a(&local_2c,&DAT_0002b722);
  iVar7 = QString::operator==((QString *)&local_34,local_2c,uStack_28);
  FUN_00021dbe((QString *)&local_34);
  if (iVar7 == 0) {
    iVar7 = 5;
    *(undefined4 *)(param_1 + 0x6c4) = 0;
    *(undefined4 *)(param_1 + 0x6c0) = 0;
    goto switchD_00027432_caseD_0;
  }
  if (*(char *)(param_1 + 0x60) != '\0') {
    pQVar2 = (QString *)FUN_0002364c(param_1);
    FUN_00021b1a(&local_2c,&DAT_0002b722);
    iVar7 = QString::operator==(pQVar2,local_2c,uStack_28);
    if (iVar7 != 0) {
      iVar7 = 3;
      goto switchD_00027432_caseD_0;
    }
  }
  FUN_00021b1a(&local_2c,"invalid name for processing instruction");
  FUN_00021b64((QString *)&local_34,local_2c,uStack_28);
  FUN_00023594(param_1,(QString *)&local_34);
  goto LAB_0002751a;
switchD_00027432_caseD_7:
  pQVar2 = (QString *)FUN_0002364c(param_1);
  FUN_00021b1a(&local_34,"version");
  local_2c = local_34;
  uStack_28 = uStack_30;
  iVar7 = QString::operator==(pQVar2,local_34,uStack_30);
  if (iVar7 != 0) {
    iVar7 = 7;
    pQVar2 = (QString *)FUN_00023630(param_1);
    QString::operator=((QString *)(param_1 + 0x1c),pQVar2);
    goto switchD_00027432_caseD_0;
  }
  pcVar4 = "version expected while reading the XML declaration";
LAB_000275aa:
  FUN_00021b1a(&local_2c,pcVar4);
  FUN_00021b64(&local_34,local_2c,uStack_28);
  FUN_00023594(param_1,&local_34);
LAB_00027666:
  FUN_00021dbe(&local_34);
  return 0;
}
