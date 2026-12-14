// 功能：MenuPicInfo::GetNextState：按菜单项键名确定候选状态区间与特殊候选值，调用 GetCtrlState 验证后结合方向(0/1)循环步进查找，并按状态号检查 MCUCOMModule 的 sysState 与 ConfigWord 位掩码，跳过空文案项。
// 名称：GetNextState
// 地址：0x170578
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* MenuPicInfo::GetNextState(QString, int, int) */

int __thiscall MenuPicInfo::GetNextState(MenuPicInfo *this,QString *param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  QString *this_00;
  int iVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  bool bVar9;
  undefined4 *local_3c;
  byte local_37;
  undefined4 local_30;

  local_3c = &QListData::shared_null;
  iVar1 = QString::operator==(param_2,&DAT_0019f4d6);
  if (((((((iVar1 == 0) && (iVar1 = QString::operator==(param_2,&DAT_0019fa56), iVar1 == 0)) &&
         (iVar1 = QString::operator==(param_2,&DAT_0019fa62), iVar1 == 0)) &&
        (((iVar1 = QString::operator==(param_2,"ABS"), iVar1 == 0 &&
          (iVar1 = QString::operator==(param_2,&DAT_0019f9c5), iVar1 == 0)) &&
         ((iVar1 = QString::operator==(param_2,&DAT_0019f9d2), iVar1 == 0 &&
          ((iVar1 = QString::operator==(param_2,&DAT_0019ee05), iVar1 == 0 &&
           (iVar1 = QString::operator==(param_2,&DAT_0019ee3b), iVar1 == 0)))))))) &&
       (iVar1 = QString::operator==(param_2,&DAT_0018db24), iVar1 == 0)) &&
      ((((iVar1 = QString::operator==(param_2,&DAT_0019f41c), iVar1 == 0 &&
         (iVar1 = QString::operator==(param_2,"eTCS"), iVar1 == 0)) &&
        (iVar1 = QString::operator==(param_2,&DAT_0019ede2), iVar1 == 0)) &&
       (((iVar1 = QString::operator==(param_2,&DAT_0019f660), iVar1 == 0 &&
         (iVar1 = QString::operator==(param_2,&DAT_0019f09e), iVar1 == 0)) &&
        (((iVar1 = QString::operator==(param_2,&DAT_0019ee52), iVar1 == 0 &&
          ((iVar1 = QString::operator==(param_2,&DAT_0019ee48), iVar1 == 0 &&
           (iVar1 = QString::operator==(param_2,&DAT_0019eea1), iVar1 == 0)))) &&
         (iVar1 = QString::operator==(param_2,&DAT_0019ee12), iVar1 == 0)))))))) &&
     ((((iVar1 = QString::operator==(param_2,&DAT_0019fb71), iVar1 == 0 &&
        (iVar1 = QString::operator==(param_2,&DAT_0019ee69), iVar1 == 0)) &&
       (iVar1 = QString::operator==(param_2,&DAT_0019ee5c), iVar1 == 0)) &&
      (iVar1 = QString::operator==(param_2,&DAT_0019f075), iVar1 == 0)))) {
    iVar1 = QString::operator==(param_2,"BSD");
    if (((iVar1 == 0) && (iVar1 = QString::operator==(param_2,&DAT_0019edf8), iVar1 == 0)) &&
       ((iVar1 = QString::operator==(param_2,"RCW"), iVar1 == 0 &&
        ((iVar1 = QString::operator==(param_2,"FCW"), iVar1 == 0 &&
         (iVar1 = QString::operator==(param_2,&DAT_0019f9df), iVar1 == 0)))))) {
      iVar1 = QString::operator==(param_2,&DAT_0019ee25);
      if (iVar1 == 0) {
        iVar6 = QString::operator==(param_2,&DAT_0019f4c9);
        if (iVar6 != 0) {
          iVar1 = 1;
          iVar5 = 1;
          goto LAB_001705aa;
        }
        iVar1 = QString::operator==(param_2,&DAT_0019f4e3);
        if (iVar1 != 0) goto LAB_001705a2;
        iVar1 = QString::operator==(param_2,&DAT_0019f05f);
        if ((iVar1 == 0) && (iVar1 = QString::operator==(param_2,&DAT_0019f082), iVar1 == 0)) {
          iVar1 = QString::operator==(param_2,&DAT_0019ef45);
          if ((iVar1 == 0) && (iVar1 = QString::operator==(param_2,&DAT_0019ef52), iVar1 == 0)) {
            iVar6 = QString::operator==(param_2,&DAT_0019ef5f);
            if (iVar6 == 0) {
              iVar5 = 0;
            }
            else {
              iVar5 = 2;
            }
            iVar1 = 0;
            goto LAB_001705aa;
          }
          goto LAB_0017076e;
        }
        iVar1 = 1;
      }
      else {
LAB_0017076e:
        iVar1 = 0;
      }
      iVar5 = 3;
    }
    else {
      iVar1 = 0;
      iVar5 = 2;
    }
  }
  else {
LAB_001705a2:
    iVar1 = 0;
    iVar5 = 1;
  }
  iVar6 = 1;
LAB_001705aa:
  iVar2 = QString::operator==(param_2,&DAT_0019fb1c);
  if (((iVar2 == 0) && (iVar2 = QString::operator==(param_2,&DAT_0019fb48), iVar2 == 0)) &&
     (iVar2 = QString::operator==(param_2,&DAT_0019fb0f), iVar2 == 0)) {
    iVar2 = QString::operator==(param_2,&DAT_0019f429);
    if (iVar2 == 0) {
      iVar2 = QString::operator==(param_2,&DAT_001a6e6e);
      if (iVar2 == 0) {
        iVar8 = 0xff;
        iVar2 = iVar6;
      }
      else {
        iVar1 = 1;
        iVar5 = 2;
        iVar8 = 1;
      }
    }
    else {
      iVar8 = 0xf;
      iVar1 = 0xe;
      iVar5 = 0xf;
    }
  }
  else {
    iVar1 = 1;
    iVar8 = 0xff;
    iVar2 = 1;
    iVar5 = (*(int *)(*(int *)(this + 0x1c) + 0xc) - *(int *)(*(int *)(this + 0x1c) + 8)) + -1;
  }
  local_30 = *(RefCount **)param_2;
  QtPrivate::RefCount::ref(local_30);
  iVar6 = GetCtrlState(this,(QString *)&local_30,iVar1,iVar5,param_3);
  QString::~QString((QString *)&local_30);
  if ((iVar6 == 0) && (iVar2 != 0)) {
    iVar6 = param_3;
    iVar2 = 0;
switchD_00170942_caseD_6:
    do {
      iVar7 = iVar2;
      if (iVar5 < iVar7) goto LAB_00170882;
      if ((iVar6 < iVar1) || (iVar5 < iVar6)) {
        if (iVar8 != 0xff) {
          iVar6 = iVar8;
          goto LAB_001708a0;
        }
        if (param_4 < 0) goto LAB_001708fa;
        iVar2 = iVar1;
LAB_00170aa2:
        if (param_4 == 0) {
          iVar6 = iVar2 + 1;
          if (iVar5 < iVar2 + 1) {
            iVar6 = iVar1;
          }
        }
        else if (iVar2 < iVar5) {
          iVar6 = iVar2 + 1;
        }
        else {
          iVar6 = iVar1;
        }
      }
      else {
LAB_001708a0:
        iVar2 = iVar6;
        if (-1 < param_4) goto LAB_00170aa2;
        if (iVar1 < iVar6) {
          iVar6 = iVar6 + -1;
        }
        else {
LAB_001708fa:
          iVar6 = iVar5;
        }
      }
      iVar2 = local_3c[2];
      if (local_3c[3] != iVar2) {
        piVar4 = local_3c + iVar2 + 0x40000003;
        iVar3 = 0;
        while( true ) {
          if (local_3c[3] - iVar2 <= iVar3) goto LAB_00170922;
          piVar4 = piVar4 + 1;
          if (*piVar4 == iVar6) break;
          iVar3 = iVar3 + 1;
        }
        iVar2 = iVar7 + 1;
        goto switchD_00170942_caseD_6;
      }
      iVar2 = QString::operator==(param_2,&DAT_0019fb1c);
      if ((iVar2 == 0) && (iVar2 = QString::operator==(param_2,&DAT_0019fb48), iVar2 == 0)) {
        iVar2 = QString::operator==(param_2,&DAT_0019fb0f);
        if (iVar2 == 0) break;
        iVar2 = iVar7 + 1;
        MCUCOMModule::GetInstance();
        MCUCOMModule::mcucom_get_pilotlight_and_pop();
        if (iVar6 < 0x16) {
          if (iVar6 < 0x14) {
            if (((iVar6 == 6) &&
                (iVar3 = ConfigWord::GetInstance(), (int)((uint)*(byte *)(iVar3 + 0x12) << 0x1d) < 0
                )) && (iVar3 = ConfigWord::GetInstance(),
                      (int)((uint)*(byte *)(iVar3 + 0x12) << 0x1c) < 0)) {
              bVar9 = ((uint)local_30 & 0x30) == 0x10;
              goto LAB_00170a4a;
            }
            goto switchD_00170942_caseD_6;
          }
        }
        else {
          bVar9 = iVar6 == 0x1f;
LAB_00170a4a:
          if (!bVar9) goto switchD_00170942_caseD_6;
        }
        this_00 = (QString *)QList<QString>::at((QList<QString> *)(this + 0x1c),iVar6);
        goto LAB_001709d2;
      }
      iVar2 = iVar7 + 1;
      switch(iVar6) {
      case 1:
        MCUCOMModule::GetInstance();
        MCUCOMModule::mcucom_get_sysState();
        bVar9 = (local_37 & 1) == 0;
        break;
      case 2:
        MCUCOMModule::GetInstance();
        MCUCOMModule::mcucom_get_sysState();
        if (local_30._2_1_ < '\0') goto switchD_00170942_caseD_3;
        goto switchD_00170942_caseD_6;
      default:
        goto switchD_00170942_caseD_3;
      case 5:
        iVar3 = ConfigWord::GetInstance();
        bVar9 = (*(byte *)(iVar3 + 0xe) & 0x18) == 0;
        break;
      case 6:
      case 0x14:
      case 0x15:
        goto switchD_00170942_caseD_6;
      case 0xc:
        iVar3 = ConfigWord::GetInstance();
        bVar9 = (*(byte *)(iVar3 + 0x12) & 0x20) == 0;
        break;
      case 0xd:
        iVar3 = ConfigWord::GetInstance();
        bVar9 = (*(byte *)(iVar3 + 0x12) & 0x40) == 0;
        break;
      case 0xe:
        iVar3 = ConfigWord::GetInstance();
        bVar9 = -1 < *(char *)(iVar3 + 0x12);
        break;
      case 0x11:
        iVar3 = ConfigWord::GetInstance();
        if ((*(byte *)(iVar3 + 0xb) & 0x1f) >> 3 == 2) goto switchD_00170942_caseD_3;
        goto switchD_00170942_caseD_6;
      case 0x13:
        iVar3 = ConfigWord::GetInstance();
        bVar9 = (*(byte *)(iVar3 + 0x11) & 2) == 0;
      }
      if (bVar9) goto switchD_00170942_caseD_6;
switchD_00170942_caseD_3:
      this_00 = (QString *)QList<QString>::at((QList<QString> *)(this + 0x1c),iVar6);
LAB_001709d2:
      iVar3 = QString::operator==(this_00,"");
      iVar2 = iVar7 + 1;
    } while (iVar3 != 0);
  }
  else {
LAB_00170882:
    iVar6 = param_3;
  }
LAB_00170922:
  QList<int>::~QList((QList<int> *)&local_3c);
  return iVar6;
}
