// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QFile::QFile、QFile::open、QEvdevKeyboardHandler::loadKeymap、FUN_00012938、FUN_00014098，使用字符串 "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qt…"，并访问全局量 LAB_00013aea，根据条件分支处理。
// 名称：FUN_00013a7a
// 地址：0x13a7a
// 组件：libqevdevkeyboardplugin.so
// 反编译器：Ghidra 12.2

int FUN_00013a7a(int param_1,QString *param_2)

{
  int iVar1;
  QDataStream *pQVar2;
  int iVar3;
  uint uVar4;
  short *psVar5;
  short *psVar6;
  char *pcVar7;
  short *psVar8;
  int local_74;
  int local_70;
  uint local_6c;
  uint local_68;
  undefined4 local_64;
  int local_60;
  QFile aQStack_5c [8];
  int local_54 [2];
  char *local_4c;
  char *local_48;
  char *local_44;
  undefined4 local_40;
  undefined4 local_3c;
  char *local_38;
  char *local_34;
  char *local_30;

  QFile::QFile(aQStack_5c,param_2);
  iVar1 = QFile::open(aQStack_5c,1);
  if (iVar1 == 0) {
    local_3c = 0x1c4;
    local_40 = 1;
    local_38 =
    "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/platformsupport/input/evdevkeyboard/qevdevkeyboardhandler.cpp"
    ;
    local_34 = "bool QEvdevKeyboardHandler::loadKeymap(const QString&)";
    local_30 = "default";
    local_60 = *(int *)param_2;
    FUN_00012938();
    FUN_00014098(local_54,&local_60);
    QMessageLogger::warning
              ((char *)&local_40,"Could not open keymap file \'%s\'",
               *(int *)(local_54[0] + 0xc) + local_54[0]);
    FUN_000129a0(local_54);
    FUN_000129f2(&local_60);
    goto LAB_00013aea;
  }
  QDataStream::QDataStream((QDataStream *)&local_40,(QIODevice *)aQStack_5c);
  pQVar2 = (QDataStream *)QDataStream::operator>>((QDataStream *)&local_40,&local_74);
  pQVar2 = (QDataStream *)QDataStream::operator>>(pQVar2,&local_70);
  pQVar2 = (QDataStream *)QDataStream::operator>>(pQVar2,(int *)&local_6c);
  QDataStream::operator>>(pQVar2,(int *)&local_68);
  iVar3 = QDataStream::status();
  if ((((iVar3 == 0) && (local_74 == 0x514d4150)) && (local_70 == 1)) && (local_6c != 0)) {
    if (local_6c < 0xaaaaaab) {
      uVar4 = local_6c * 0xc;
    }
    else {
      uVar4 = 0xffffffff;
    }
    psVar5 = operator_new__(uVar4);
    psVar6 = (short *)0x0;
    if (local_68 != 0) {
      if (local_68 < 0x15555555) {
        uVar4 = local_68 * 6;
      }
      else {
        uVar4 = 0xffffffff;
      }
      psVar6 = operator_new__(uVar4);
    }
    psVar8 = psVar5;
    for (uVar4 = 0; uVar4 < local_6c; uVar4 = uVar4 + 1) {
      pQVar2 = (QDataStream *)QDataStream::operator>>((QDataStream *)&local_40,psVar8);
      pQVar2 = (QDataStream *)QDataStream::operator>>(pQVar2,psVar8 + 1);
      pQVar2 = (QDataStream *)QDataStream::operator>>(pQVar2,(int *)(psVar8 + 2));
      pQVar2 = (QDataStream *)QDataStream::operator>>(pQVar2,(signed *)(psVar8 + 4));
      pQVar2 = (QDataStream *)QDataStream::operator>>(pQVar2,(signed *)((int)psVar8 + 9));
      QDataStream::operator>>(pQVar2,psVar8 + 5);
      psVar8 = psVar8 + 6;
    }
    psVar8 = psVar6;
    for (uVar4 = 0; uVar4 < local_68; uVar4 = uVar4 + 1) {
      pQVar2 = (QDataStream *)QDataStream::operator>>((QDataStream *)&local_40,psVar8);
      pQVar2 = (QDataStream *)QDataStream::operator>>(pQVar2,psVar8 + 1);
      QDataStream::operator>>(pQVar2,psVar8 + 2);
      psVar8 = psVar8 + 3;
    }
    iVar3 = QDataStream::status();
    if (iVar3 != 0) {
      operator_delete__(psVar5);
      if (psVar6 != (short *)0x0) {
        operator_delete__(psVar6);
      }
      local_54[0] = 1;
      local_54[1] = 0x1e7;
      local_4c =
      "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/platformsupport/input/evdevkeyboard/qevdevkeyboardhandler.cpp"
      ;
      local_48 = "bool QEvdevKeyboardHandler::loadKeymap(const QString&)";
      local_44 = "default";
      local_64 = *(undefined4 *)param_2;
      FUN_00012938();
      FUN_00014098(&local_60,&local_64);
      pcVar7 = "Keymap file \'%s\' can not be loaded.";
      iVar3 = *(int *)(local_60 + 0xc) + local_60;
      goto LAB_00013bca;
    }
    FUN_000139c0(param_1);
    *(short **)(param_1 + 0x1c) = psVar5;
    *(uint *)(param_1 + 0x20) = local_6c;
    *(short **)(param_1 + 0x24) = psVar6;
    *(uint *)(param_1 + 0x28) = local_68;
    *(undefined1 *)(param_1 + 0x1b) = 1;
  }
  else {
    local_54[0] = 1;
    local_54[1] = 0x1d7;
    local_4c =
    "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/platformsupport/input/evdevkeyboard/qevdevkeyboardhandler.cpp"
    ;
    local_48 = "bool QEvdevKeyboardHandler::loadKeymap(const QString&)";
    local_44 = "default";
    local_64 = *(undefined4 *)param_2;
    FUN_00012938();
    FUN_00014098(&local_60,&local_64);
    pcVar7 = "\'%s\' is ot a valid.qmap keymap file.";
    iVar3 = *(int *)(local_60 + 0xc) + local_60;
LAB_00013bca:
    iVar1 = 0;
    QMessageLogger::warning((char *)local_54,pcVar7,iVar3);
    FUN_000129a0(&local_60);
    FUN_000129f2(&local_64);
  }
  QDataStream::~QDataStream((QDataStream *)&local_40);
LAB_00013aea:
  QFile::~QFile(aQStack_5c);
  return iVar1;
}
