// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QString::clear、FUN_0002a7e0、FUN_0002a7c0、FUN_000245e0、FUN_00021b1a，使用字符串 "unexpected character"，并访问全局量 LAB_00025174，按多分支选择处理路径。
// 名称：FUN_000250b4
// 地址：0x250b4
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

char FUN_000250b4(int param_1)

{
  char cVar1;
  undefined4 *puVar2;
  QString *pQVar3;
  int iVar4;
  int extraout_r2;
  code *pcVar5;
  int iVar6;
  undefined4 local_34;
  undefined4 uStack_30;
  undefined4 local_2c;
  undefined4 uStack_28;
  char local_24;

  if ((*(int **)(param_1 + 0x74) == (int *)0x0) || (*(int *)(**(int **)(param_1 + 0x74) + 4) == 0))
  {
    iVar6 = 0;
    QString::clear();
    QString::clear();
  }
  else {
    FUN_0002a7e0(&local_2c);
    iVar6 = (int)local_24;
    if (*(int *)(**(int **)(param_1 + 0x74) + 4) != 0) {
      puVar2 = (undefined4 *)FUN_0002a7c0();
      pcVar5 = (code *)*puVar2;
      iVar4 = puVar2[1];
      if ((pcVar5 == FUN_00025064 + 1) && (iVar4 == 0)) {
        FUN_0002a7e0(&local_2c,*(undefined4 *)(param_1 + 0x74));
      }
      if (iVar4 << 0x1f < 0) {
        pcVar5 = *(code **)(pcVar5 + *(int *)(param_1 + (iVar4 >> 1)));
      }
      iVar4 = (*pcVar5)(param_1 + (iVar4 >> 1));
      if (iVar4 == 0) {
LAB_00025174:
        FUN_000245e0(param_1,0x250b5,0,iVar6);
        return '\0';
      }
    }
  }
switchD_00025238_caseD_f:
  if (iVar6 == 0xf) {
    cVar1 = *(char *)(param_1 + 0x68);
    if (cVar1 == '\0') {
      FUN_00021b1a(&local_2c,"unexpected character");
      FUN_00021b64(&local_34,local_2c,uStack_28);
      FUN_00023594(param_1,&local_34);
      FUN_00021dbe(&local_34);
      return '\0';
    }
    pQVar3 = (QString *)FUN_00023630(param_1);
    QString::operator=((QString *)(param_1 + 0x28),pQVar3);
    return cVar1;
  }
  if (iVar6 == 0x10) {
    return '\x01';
  }
  if (iVar6 == -1) {
    FUN_00021b1a(&local_2c,"unexpected character");
    FUN_00021b64(&local_34,local_2c,uStack_28);
    FUN_00023594(param_1,&local_34);
    FUN_00021dbe(&local_34);
    return '\0';
  }
  do {
    if ((*(ushort *)(param_1 + 0x98) | 1) == 0xffff) {
      FUN_00024580(param_1,0x250b5,0,iVar6);
      return '\0';
    }
    iVar4 = FUN_00022632(*(ushort *)(param_1 + 0x98));
    if (iVar4 == 0) {
      iVar4 = 0;
      if (extraout_r2 != 0x27) {
        if (extraout_r2 == 0x22) {
          iVar4 = 1;
        }
        else if (extraout_r2 == 0x53) {
          iVar4 = 2;
        }
        else if (extraout_r2 == 0x50) {
          iVar4 = 3;
        }
        else {
          iVar4 = 5;
        }
      }
    }
    else {
      iVar4 = 4;
    }
    iVar6 = (int)(char)(&DAT_0002be06)[iVar4 + iVar6 * 6];
    switch(iVar6) {
    case 1:
      FUN_00021b1a(&local_2c,"SYSTEM");
      FUN_00021dd8(param_1 + 0x70,local_2c,uStack_28);
      iVar6 = FUN_00024f50(param_1);
      if (iVar6 == 0) {
        iVar6 = 1;
        goto LAB_00025174;
      }
      iVar6 = 1;
      break;
    case 2:
      iVar6 = FUN_00025064(param_1);
      if (iVar6 == 0) {
        iVar6 = 2;
        goto LAB_00025174;
      }
      iVar6 = 2;
      break;
    case 3:
    case 5:
    case 9:
    case 0xb:
      goto switchD_00025238_caseD_3;
    case 4:
    case 6:
    case 10:
    case 0xc:
      FUN_00029a46(param_1);
      goto LAB_000252e0;
    case 7:
      FUN_00021b1a(&local_2c,"PUBLIC");
      FUN_00021dd8(param_1 + 0x70,local_2c,uStack_28);
      iVar6 = FUN_00024f50(param_1);
      if (iVar6 == 0) {
        iVar6 = 7;
        goto LAB_00025174;
      }
      iVar6 = 7;
      break;
    case 8:
      iVar6 = FUN_00025064(param_1);
      if (iVar6 == 0) {
        local_34 = 0x250b5;
        iVar6 = 8;
        uStack_30 = 0;
        goto LAB_00025174;
      }
      iVar6 = 8;
      break;
    case 0xd:
      iVar6 = 0xd;
      FUN_00024ad0(param_1);
      break;
    case 0xe:
      pQVar3 = (QString *)FUN_00023630(param_1);
      QString::operator=((QString *)(param_1 + 0x28),pQVar3);
      iVar6 = FUN_00025064(param_1);
      if (iVar6 == 0) {
        local_2c = 0x250b5;
        iVar6 = 0xe;
        uStack_28 = 0;
        goto LAB_00025174;
      }
      iVar6 = 0xe;
      break;
    default:
      goto switchD_00025238_caseD_f;
    case 0x10:
      pQVar3 = (QString *)FUN_00023630(param_1);
      QString::operator=((QString *)(param_1 + 0x2c),pQVar3);
      FUN_00024ad0(param_1);
      return '\x01';
    }
  } while( true );
switchD_00025238_caseD_3:
  *(undefined4 *)(param_1 + 0x6c4) = 0;
  *(undefined4 *)(param_1 + 0x6c0) = 0;
LAB_000252e0:
  FUN_00024ad0(param_1);
  goto switchD_00025238_caseD_f;
}
