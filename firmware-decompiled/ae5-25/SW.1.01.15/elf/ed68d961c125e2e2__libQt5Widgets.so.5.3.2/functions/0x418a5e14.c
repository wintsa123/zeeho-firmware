// 功能：实现 standardIcon：处理相关业务逻辑；调用 QCommonStyle::standardIcon、QIcon::QIcon、QGuiApplication::layoutDirection、QGuiApplication::desktopSettingsAware、QIcon::themeName，使用字符串 "dialog-information"，并访问全局量 LAB_418a5fe2，按多分支选择处理路径。
// 名称：standardIcon
// 地址：0x418a5e14
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QCommonStyle::standardIcon(QStyle::StandardPixmap, QStyleOption const*, QWidget const*) const */

undefined4 *
QCommonStyle::standardIcon
          (undefined4 *param_1,QStyle *param_2,undefined4 param_3,int param_4,undefined4 param_5)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  char *pcVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 local_70;
  QIcon aQStack_6c [4];
  QIcon aQStack_68 [4];
  QString aQStack_64 [4];
  int local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 uStack_54;
  int local_40;
  int iStack_3c;

  QIcon::QIcon((QIcon *)&local_70);
  if (param_4 == 0) {
    iVar1 = QGuiApplication::layoutDirection();
  }
  else {
    iVar1 = *(int *)(param_4 + 0xc);
  }
  iVar2 = QGuiApplication::desktopSettingsAware();
  if (iVar2 == 0) goto switchD_418a5e62_caseD_14;
  QIcon::themeName();
  iVar2 = *(int *)(local_40 + 4);
  FUN_4186e0ca(&local_40);
  if (iVar2 == 0) goto switchD_418a5e62_caseD_14;
  switch(param_3) {
  case 9:
    pcVar4 = "dialog-information";
    break;
  case 10:
    pcVar4 = "dialog-warning";
    break;
  case 0xb:
    pcVar4 = "dialog-error";
    break;
  case 0xc:
    pcVar4 = "dialog-question";
    break;
  case 0xd:
    pcVar4 = "user-desktop";
    break;
  case 0xe:
    pcVar4 = "user-trash";
    break;
  case 0xf:
    FUN_418a7724(&local_58,"computer");
    FUN_418a773a(&local_60,local_58,uStack_54);
    pcVar4 = "system";
    goto LAB_418a5fe2;
  case 0x10:
    pcVar4 = "floppy_unmount";
    break;
  case 0x11:
    pcVar4 = "drive-harddisk";
    break;
  case 0x12:
  case 0x13:
    pcVar4 = "media-optical";
    break;
  default:
    goto switchD_418a5e62_caseD_14;
  case 0x15:
  case 0x2a:
    pcVar4 = "folder-open";
    break;
  case 0x16:
  case 0x26:
    pcVar4 = "folder";
    break;
  case 0x17:
    FUN_418a7724(&local_40,"emblem-symbolic-link");
    FUN_418a773a((QIcon *)&local_5c,local_40,iStack_3c);
    QIcon::QIcon((QIcon *)&local_58);
    QIcon::fromTheme((QString *)aQStack_68,(QIcon *)&local_5c);
    QIcon::~QIcon((QIcon *)&local_58);
    FUN_4186e0ca((QIcon *)&local_5c);
    iVar2 = QIcon::isNull();
    if (iVar2 == 0) {
      standardIcon(aQStack_64,param_2,0x26,param_4,param_5);
      QIcon::availableSizes(&local_60,aQStack_64,0,1);
      for (iVar2 = 0; iVar2 < *(int *)(local_60 + 0xc) - *(int *)(local_60 + 8); iVar2 = iVar2 + 1)
      {
        iVar6 = **(int **)(local_60 + (*(int *)(local_60 + 8) + iVar2) * 4 + 0x10);
        FUN_418a79be((QIcon *)&local_58,aQStack_64,iVar6,0,1);
        iVar6 = iVar6 / 2;
        FUN_418a79be((QPixmap *)&local_40,aQStack_68,iVar6,0,1);
        QPainter::QPainter((QPainter *)&local_5c,(QPaintDevice *)&local_58);
        FUN_418a7980((QPainter *)&local_5c,iVar6,iVar6,(QPixmap *)&local_40);
        QIcon::addPixmap(&local_70,(QIcon *)&local_58,0,1);
        QPainter::~QPainter((QPainter *)&local_5c);
        QPixmap::~QPixmap((QPixmap *)&local_40);
        QPixmap::~QPixmap((QPixmap *)&local_58);
      }
LAB_418a6314:
      FUN_418a80e8(&local_60);
      QIcon::~QIcon((QIcon *)aQStack_64);
    }
    goto LAB_418a6320;
  case 0x19:
    pcVar4 = "text-x-generic";
    break;
  case 0x1a:
    FUN_418a7724(&local_40,"emblem-symbolic-link");
    FUN_418a773a((QIcon *)&local_5c,local_40,iStack_3c);
    QIcon::QIcon((QIcon *)&local_58);
    QIcon::fromTheme((QString *)aQStack_68,(QIcon *)&local_5c);
    QIcon::~QIcon((QIcon *)&local_58);
    FUN_4186e0ca((QIcon *)&local_5c);
    iVar2 = QIcon::isNull();
    if (iVar2 == 0) {
      standardIcon(aQStack_64,param_2,0x19,param_4,param_5);
      QIcon::availableSizes(&local_60,aQStack_64,0,1);
      for (iVar2 = 0; iVar2 < *(int *)(local_60 + 0xc) - *(int *)(local_60 + 8); iVar2 = iVar2 + 1)
      {
        iVar6 = **(int **)(local_60 + (*(int *)(local_60 + 8) + iVar2) * 4 + 0x10);
        FUN_418a79be((QIcon *)&local_58,aQStack_64,iVar6,0,1);
        iVar6 = iVar6 / 2;
        FUN_418a79be((QPixmap *)&local_40,aQStack_68,iVar6,0,1);
        QPainter::QPainter((QPainter *)&local_5c,(QPaintDevice *)&local_58);
        FUN_418a7980((QPainter *)&local_5c,iVar6,iVar6,(QPixmap *)&local_40);
        QIcon::addPixmap(&local_70,(QIcon *)&local_58,0,1);
        QPainter::~QPainter((QPainter *)&local_5c);
        QPixmap::~QPixmap((QPixmap *)&local_40);
        QPixmap::~QPixmap((QPixmap *)&local_58);
      }
      goto LAB_418a6314;
    }
LAB_418a6320:
    QIcon::~QIcon(aQStack_68);
    goto switchD_418a5e62_caseD_14;
  case 0x1f:
    pcVar4 = "go-up";
    break;
  case 0x20:
    pcVar4 = "folder-new";
    break;
  case 0x21:
    pcVar4 = "view-list-details";
    break;
  case 0x24:
    pcVar4 = "view-list-icons";
    break;
  case 0x27:
  case 0x30:
    pcVar4 = "dialog-ok";
    break;
  case 0x28:
    FUN_418a7724(&local_58,"dialog-cancel");
    FUN_418a773a(&local_60,local_58,uStack_54);
    pcVar4 = "process-stop";
LAB_418a5fe2:
    FUN_418a7724(&local_40,pcVar4);
    FUN_418a773a(aQStack_6c,local_40,iStack_3c);
    QIcon::QIcon(aQStack_68);
    QIcon::fromTheme(aQStack_64,aQStack_6c);
    QIcon::fromTheme((QString *)&local_5c,(QIcon *)&local_60);
    uVar5 = local_5c;
    local_5c = local_70;
    local_70 = uVar5;
    QIcon::~QIcon((QIcon *)&local_5c);
    QIcon::~QIcon((QIcon *)aQStack_64);
    QIcon::~QIcon(aQStack_68);
    FUN_4186e0ca(aQStack_6c);
    goto LAB_418a5f2a;
  case 0x29:
    pcVar4 = "help-contents";
    break;
  case 0x2b:
    pcVar4 = "document-save";
    break;
  case 0x2c:
    pcVar4 = "window-close";
    break;
  case 0x2d:
    pcVar4 = "dialog-ok-apply";
    break;
  case 0x2e:
    pcVar4 = "edit-clear";
    break;
  case 0x2f:
    pcVar4 = "edit-delete";
    break;
  case 0x32:
    pcVar4 = "go-up";
    break;
  case 0x33:
    pcVar4 = "go-down";
    break;
  case 0x34:
    pcVar4 = "go-previous";
    break;
  case 0x35:
    pcVar4 = "go-next";
    break;
  case 0x36:
    goto switchD_418a5e62_caseD_36;
  case 0x37:
    goto switchD_418a5e62_caseD_37;
  case 0x38:
    pcVar4 = "user-home";
    break;
  case 0x3b:
    pcVar4 = "view-refresh";
    break;
  case 0x3c:
    pcVar4 = "process-stop";
    break;
  case 0x3d:
    pcVar4 = "media-playback-start";
    break;
  case 0x3e:
    pcVar4 = "media-playback-stop";
    break;
  case 0x3f:
    pcVar4 = "media-playback-pause";
    break;
  case 0x40:
    pcVar4 = "media-skip-forward";
    break;
  case 0x41:
    pcVar4 = "media-skip-backward";
    break;
  case 0x42:
    pcVar4 = "media-seek-forward";
    break;
  case 0x43:
    pcVar4 = "media-seek-backward";
    break;
  case 0x44:
    pcVar4 = "audio-volume-medium";
    break;
  case 0x45:
    pcVar4 = "audio-volume-muted";
  }
  FUN_418a7724(&local_40,pcVar4);
  FUN_418a773a((QIcon *)&local_60,local_40,iStack_3c);
  QIcon::QIcon((QIcon *)&local_5c);
  QIcon::fromTheme((QString *)&local_58,(QIcon *)&local_60);
  uVar5 = local_58;
  local_58 = local_70;
  local_70 = uVar5;
  QIcon::~QIcon((QIcon *)&local_58);
  QIcon::~QIcon((QIcon *)&local_5c);
LAB_418a5f2a:
  FUN_4186e0ca(&local_60);
switchD_418a5e62_caseD_14:
  iVar2 = QIcon::isNull();
  if (iVar2 == 0) {
    *param_1 = local_70;
    local_70 = 0;
    goto LAB_418a5f44;
  }
  switch(param_3) {
  case 0xe:
    FUN_418a7724(&local_58,":/qt-project.org/styles/commonstyle/images/trash-16.png");
    FUN_418a773a(&local_5c,local_58,uStack_54);
    local_40 = 0x10;
    iStack_3c = 0x10;
    QIcon::addFile(&local_70,&local_5c,&local_40,0,1);
    FUN_4186e0ca(&local_5c);
    FUN_418a7724(&local_58,":/qt-project.org/styles/commonstyle/images/trash-32.png");
    FUN_418a773a(&local_5c,local_58,uStack_54);
    local_40 = 0x20;
    iStack_3c = 0x20;
    QIcon::addFile(&local_70,&local_5c,&local_40,0,1);
    FUN_4186e0ca(&local_5c);
    pcVar4 = ":/qt-project.org/styles/commonstyle/images/trash-128.png";
    goto LAB_418a710c;
  default:
    piVar3 = (int *)QStyle::proxy(param_2);
    (**(code **)(*piVar3 + 0x7c))((QPixmap *)&local_40,piVar3,param_3,param_4,param_5);
    QIcon::addPixmap(&local_70,(QPixmap *)&local_40,0,1);
    QPixmap::~QPixmap((QPixmap *)&local_40);
    goto LAB_418a64be;
  case 0x12:
    FUN_418a7724(&local_58,":/qt-project.org/styles/commonstyle/images/cdr-16.png");
    FUN_418a773a(&local_5c,local_58,uStack_54);
    local_40 = 0x10;
    iStack_3c = 0x10;
    QIcon::addFile(&local_70,&local_5c,&local_40,0,1);
    FUN_4186e0ca(&local_5c);
    FUN_418a7724(&local_58,":/qt-project.org/styles/commonstyle/images/cdr-32.png");
    FUN_418a773a(&local_5c,local_58,uStack_54);
    local_40 = 0x20;
    iStack_3c = 0x20;
    QIcon::addFile(&local_70,&local_5c,&local_40,0,1);
    FUN_4186e0ca(&local_5c);
    pcVar4 = ":/qt-project.org/styles/commonstyle/images/cdr-128.png";
    goto LAB_418a710c;
  case 0x13:
    FUN_418a7724(&local_58,":/qt-project.org/styles/commonstyle/images/dvd-16.png");
    FUN_418a773a(&local_5c,local_58,uStack_54);
    local_40 = 0x10;
    iStack_3c = 0x10;
    QIcon::addFile(&local_70,&local_5c,&local_40,0,1);
    FUN_4186e0ca(&local_5c);
    FUN_418a7724(&local_58,":/qt-project.org/styles/commonstyle/images/dvd-32.png");
    FUN_418a773a(&local_5c,local_58,uStack_54);
    local_40 = 0x20;
    iStack_3c = 0x20;
    QIcon::addFile(&local_70,&local_5c,&local_40,0,1);
    FUN_4186e0ca(&local_5c);
    pcVar4 = ":/qt-project.org/styles/commonstyle/images/dvd-128.png";
    goto LAB_418a710c;
  case 0x19:
    FUN_418a7724(&local_58,":/qt-project.org/styles/commonstyle/images/file-16.png");
    FUN_418a773a(&local_5c,local_58,uStack_54);
    local_40 = 0x10;
    iStack_3c = 0x10;
    QIcon::addFile(&local_70,&local_5c,&local_40,0,1);
    FUN_4186e0ca(&local_5c);
    FUN_418a7724(&local_58,":/qt-project.org/styles/commonstyle/images/file-32.png");
    FUN_418a773a(&local_5c,local_58,uStack_54);
    local_40 = 0x20;
    iStack_3c = 0x20;
    QIcon::addFile(&local_70,&local_5c,&local_40,0,1);
    FUN_4186e0ca(&local_5c);
    pcVar4 = ":/qt-project.org/styles/commonstyle/images/file-128.png";
    goto LAB_418a710c;
  case 0x1a:
    FUN_418a7724(&local_58,":/qt-project.org/styles/commonstyle/images/filelink-16.png");
    FUN_418a773a(&local_5c,local_58,uStack_54);
    local_40 = 0x10;
    iStack_3c = 0x10;
    QIcon::addFile(&local_70,&local_5c,&local_40,0,1);
    FUN_4186e0ca(&local_5c);
    FUN_418a7724(&local_58,":/qt-project.org/styles/commonstyle/images/filelink-32.png");
    FUN_418a773a(&local_5c,local_58,uStack_54);
    local_40 = 0x20;
    iStack_3c = 0x20;
    QIcon::addFile(&local_70,&local_5c,&local_40,0,1);
    FUN_4186e0ca(&local_5c);
    pcVar4 = ":/qt-project.org/styles/commonstyle/images/filelink-128.png";
LAB_418a710c:
    FUN_418a7724(&local_58,pcVar4);
    FUN_418a773a(&local_5c,local_58,uStack_54);
    iStack_3c = 0x80;
    goto LAB_418a711e;
  case 0x1f:
    uVar5 = 0x32;
    goto LAB_418a6132;
  case 0x20:
    FUN_418a7724(&local_58,":/qt-project.org/styles/commonstyle/images/newdirectory-16.png");
    FUN_418a773a(&local_5c,local_58,uStack_54);
    local_40 = 0x10;
    iStack_3c = 0x10;
    QIcon::addFile((QIcon *)&local_70,&local_5c,&local_40,0,1);
    FUN_4186e0ca(&local_5c);
    FUN_418a7724(&local_58,":/qt-project.org/styles/commonstyle/images/newdirectory-32.png");
    FUN_418a773a(&local_5c,local_58,uStack_54);
    local_40 = 0x20;
    iStack_3c = 0x20;
    QIcon::addFile((QIcon *)&local_70,&local_5c,&local_40,0,1);
    FUN_4186e0ca(&local_5c);
    pcVar4 = ":/qt-project.org/styles/commonstyle/images/newdirectory-128.png";
    break;
  case 0x21:
    FUN_418a7724(&local_58,":/qt-project.org/styles/commonstyle/images/viewdetailed-16.png");
    FUN_418a773a(&local_5c,local_58,uStack_54);
    local_40 = 0x10;
    iStack_3c = 0x10;
    QIcon::addFile((QIcon *)&local_70,&local_5c,&local_40,0,1);
    FUN_4186e0ca(&local_5c);
    FUN_418a7724(&local_58,":/qt-project.org/styles/commonstyle/images/viewdetailed-32.png");
    FUN_418a773a(&local_5c,local_58,uStack_54);
    local_40 = 0x20;
    iStack_3c = 0x20;
    QIcon::addFile((QIcon *)&local_70,&local_5c,&local_40,0,1);
    FUN_4186e0ca(&local_5c);
    pcVar4 = ":/qt-project.org/styles/commonstyle/images/viewdetailed-128.png";
    break;
  case 0x22:
    FUN_418a7724(&local_58,":/qt-project.org/styles/commonstyle/images/fileinfo-16.png");
    FUN_418a773a(&local_5c,local_58,uStack_54);
    local_40 = 0x10;
    iStack_3c = 0x10;
    QIcon::addFile((QIcon *)&local_70,&local_5c,&local_40,0,1);
    FUN_4186e0ca(&local_5c);
    FUN_418a7724(&local_58,":/qt-project.org/styles/commonstyle/images/fileinfo-32.png");
    FUN_418a773a(&local_5c,local_58,uStack_54);
    local_40 = 0x20;
    iStack_3c = 0x20;
    QIcon::addFile((QIcon *)&local_70,&local_5c,&local_40,0,1);
    FUN_4186e0ca(&local_5c);
    pcVar4 = ":/qt-project.org/styles/commonstyle/images/fileinfo-128.png";
    break;
  case 0x23:
    FUN_418a7724(&local_58,":/qt-project.org/styles/commonstyle/images/filecontents-16.png");
    FUN_418a773a(&local_5c,local_58,uStack_54);
    local_40 = 0x10;
    iStack_3c = 0x10;
    QIcon::addFile((QIcon *)&local_70,&local_5c,&local_40,0,1);
    FUN_4186e0ca(&local_5c);
    FUN_418a7724(&local_58,":/qt-project.org/styles/commonstyle/images/filecontents-32.png");
    FUN_418a773a(&local_5c,local_58,uStack_54);
    local_40 = 0x20;
    iStack_3c = 0x20;
    QIcon::addFile((QIcon *)&local_70,&local_5c,&local_40,0,1);
    FUN_4186e0ca(&local_5c);
    pcVar4 = ":/qt-project.org/styles/commonstyle/images/filecontents-128.png";
    break;
  case 0x24:
    FUN_418a7724(&local_58,":/qt-project.org/styles/commonstyle/images/viewlist-16.png");
    FUN_418a773a(&local_5c,local_58,uStack_54);
    local_40 = 0x10;
    iStack_3c = 0x10;
    QIcon::addFile((QIcon *)&local_70,&local_5c,&local_40,0,1);
    FUN_4186e0ca(&local_5c);
    FUN_418a7724(&local_58,":/qt-project.org/styles/commonstyle/images/viewlist-32.png");
    FUN_418a773a(&local_5c,local_58,uStack_54);
    local_40 = 0x20;
    iStack_3c = 0x20;
    QIcon::addFile((QIcon *)&local_70,&local_5c,&local_40,0,1);
    FUN_4186e0ca(&local_5c);
    pcVar4 = ":/qt-project.org/styles/commonstyle/images/viewlist-128.png";
    break;
  case 0x25:
    uVar5 = 0x36;
    goto LAB_418a6132;
  case 0x26:
  case 0x38:
    FUN_418a7724(&local_58,":/qt-project.org/styles/commonstyle/images/dirclosed-16.png");
    FUN_418a773a(&local_5c,local_58,uStack_54);
    local_40 = -1;
    iStack_3c = 0xffffffff;
    QIcon::addFile(&local_70,&local_5c,&local_40,0,1);
    FUN_4186e0ca(&local_5c);
    FUN_418a7724(&local_58,":/qt-project.org/styles/commonstyle/images/diropen-16.png");
    FUN_418a773a(&local_5c,local_58,uStack_54);
    local_40 = -1;
    iStack_3c = 0xffffffff;
    uVar5 = 0;
    QIcon::addFile(&local_70,&local_5c,&local_40,0,0);
    FUN_4186e0ca(&local_5c);
    FUN_418a7724(&local_58,":/qt-project.org/styles/commonstyle/images/dirclosed-32.png");
    FUN_418a773a(&local_5c,local_58,uStack_54);
    local_40 = 0x20;
    iStack_3c = 0x20;
    QIcon::addFile(&local_70,&local_5c,&local_40,0,1);
    FUN_4186e0ca(&local_5c);
    FUN_418a7724(&local_58,":/qt-project.org/styles/commonstyle/images/diropen-32.png");
    FUN_418a773a(&local_5c,local_58,uStack_54);
    local_40 = 0x20;
    iStack_3c = 0x20;
    QIcon::addFile(&local_70,&local_5c,&local_40,0,0);
    FUN_4186e0ca(&local_5c);
    FUN_418a7724(&local_58,":/qt-project.org/styles/commonstyle/images/dirclosed-128.png");
    FUN_418a773a(&local_5c,local_58,uStack_54);
    local_40 = 0x80;
    iStack_3c = 0x80;
    QIcon::addFile(&local_70,&local_5c,&local_40,0,1);
    FUN_4186e0ca(&local_5c);
    FUN_418a7724(&local_58,":/qt-project.org/styles/commonstyle/images/diropen-128.png");
    FUN_418a773a(&local_5c,local_58,uStack_54);
    iStack_3c = 0x80;
    goto LAB_418a7086;
  case 0x27:
    FUN_418a7724(&local_58,":/qt-project.org/styles/commonstyle/images/standardbutton-ok-16.png");
    FUN_418a773a(&local_5c,local_58,uStack_54);
    local_40 = 0x10;
    iStack_3c = 0x10;
    QIcon::addFile((QIcon *)&local_70,&local_5c,&local_40,0,1);
    FUN_4186e0ca(&local_5c);
    FUN_418a7724(&local_58,":/qt-project.org/styles/commonstyle/images/standardbutton-ok-32.png");
    FUN_418a773a(&local_5c,local_58,uStack_54);
    local_40 = 0x20;
    iStack_3c = 0x20;
    QIcon::addFile((QIcon *)&local_70,&local_5c,&local_40,0,1);
    FUN_4186e0ca(&local_5c);
    pcVar4 = ":/qt-project.org/styles/commonstyle/images/standardbutton-ok-128.png";
    break;
  case 0x28:
    FUN_418a7724(&local_58,":/qt-project.org/styles/commonstyle/images/standardbutton-cancel-16.png"
                );
    FUN_418a773a(&local_5c,local_58,uStack_54);
    local_40 = 0x10;
    iStack_3c = 0x10;
    QIcon::addFile((QIcon *)&local_70,&local_5c,&local_40,0,1);
    FUN_4186e0ca(&local_5c);
    FUN_418a7724(&local_58,":/qt-project.org/styles/commonstyle/images/standardbutton-cancel-32.png"
                );
    FUN_418a773a(&local_5c,local_58,uStack_54);
    local_40 = 0x20;
    iStack_3c = 0x20;
    QIcon::addFile((QIcon *)&local_70,&local_5c,&local_40,0,1);
    FUN_4186e0ca(&local_5c);
    pcVar4 = ":/qt-project.org/styles/commonstyle/images/standardbutton-cancel-128.png";
    break;
  case 0x29:
    FUN_418a7724(&local_58,":/qt-project.org/styles/commonstyle/images/standardbutton-help-16.png");
    FUN_418a773a(&local_5c,local_58,uStack_54);
    local_40 = 0x10;
    iStack_3c = 0x10;
    QIcon::addFile((QIcon *)&local_70,&local_5c,&local_40,0,1);
    FUN_4186e0ca(&local_5c);
    FUN_418a7724(&local_58,":/qt-project.org/styles/commonstyle/images/standardbutton-help-32.png");
    FUN_418a773a(&local_5c,local_58,uStack_54);
    local_40 = 0x20;
    iStack_3c = 0x20;
    QIcon::addFile((QIcon *)&local_70,&local_5c,&local_40,0,1);
    FUN_4186e0ca(&local_5c);
    pcVar4 = ":/qt-project.org/styles/commonstyle/images/standardbutton-help-128.png";
    break;
  case 0x2a:
    FUN_418a7724(&local_58,":/qt-project.org/styles/commonstyle/images/standardbutton-open-16.png");
    FUN_418a773a(&local_5c,local_58,uStack_54);
    local_40 = 0x10;
    iStack_3c = 0x10;
    QIcon::addFile((QIcon *)&local_70,&local_5c,&local_40,0,1);
    FUN_4186e0ca(&local_5c);
    FUN_418a7724(&local_58,":/qt-project.org/styles/commonstyle/images/standardbutton-open-32.png");
    FUN_418a773a(&local_5c,local_58,uStack_54);
    local_40 = 0x20;
    iStack_3c = 0x20;
    QIcon::addFile((QIcon *)&local_70,&local_5c,&local_40,0,1);
    FUN_4186e0ca(&local_5c);
    pcVar4 = ":/qt-project.org/styles/commonstyle/images/standardbutton-open-128.png";
    break;
  case 0x2b:
    FUN_418a7724(&local_58,":/qt-project.org/styles/commonstyle/images/standardbutton-save-16.png");
    FUN_418a773a(&local_5c,local_58,uStack_54);
    local_40 = 0x10;
    iStack_3c = 0x10;
    QIcon::addFile((QIcon *)&local_70,&local_5c,&local_40,0,1);
    FUN_4186e0ca(&local_5c);
    FUN_418a7724(&local_58,":/qt-project.org/styles/commonstyle/images/standardbutton-save-32.png");
    FUN_418a773a(&local_5c,local_58,uStack_54);
    local_40 = 0x20;
    iStack_3c = 0x20;
    QIcon::addFile((QIcon *)&local_70,&local_5c,&local_40,0,1);
    FUN_4186e0ca(&local_5c);
    pcVar4 = ":/qt-project.org/styles/commonstyle/images/standardbutton-save-128.png";
    break;
  case 0x2c:
    FUN_418a7724(&local_58,":/qt-project.org/styles/commonstyle/images/standardbutton-close-16.png")
    ;
    FUN_418a773a(&local_5c,local_58,uStack_54);
    local_40 = 0x10;
    iStack_3c = 0x10;
    QIcon::addFile((QIcon *)&local_70,&local_5c,&local_40,0,1);
    FUN_4186e0ca(&local_5c);
    FUN_418a7724(&local_58,":/qt-project.org/styles/commonstyle/images/standardbutton-close-32.png")
    ;
    FUN_418a773a(&local_5c,local_58,uStack_54);
    local_40 = 0x20;
    iStack_3c = 0x20;
    QIcon::addFile((QIcon *)&local_70,&local_5c,&local_40,0,1);
    FUN_4186e0ca(&local_5c);
    pcVar4 = ":/qt-project.org/styles/commonstyle/images/standardbutton-close-128.png";
    break;
  case 0x2d:
    FUN_418a7724(&local_58,":/qt-project.org/styles/commonstyle/images/standardbutton-apply-16.png")
    ;
    FUN_418a773a(&local_5c,local_58,uStack_54);
    local_40 = 0x10;
    iStack_3c = 0x10;
    QIcon::addFile((QIcon *)&local_70,&local_5c,&local_40,0,1);
    FUN_4186e0ca(&local_5c);
    FUN_418a7724(&local_58,":/qt-project.org/styles/commonstyle/images/standardbutton-apply-32.png")
    ;
    FUN_418a773a(&local_5c,local_58,uStack_54);
    local_40 = 0x20;
    iStack_3c = 0x20;
    QIcon::addFile((QIcon *)&local_70,&local_5c,&local_40,0,1);
    FUN_4186e0ca(&local_5c);
    pcVar4 = ":/qt-project.org/styles/commonstyle/images/standardbutton-apply-128.png";
    break;
  case 0x2e:
    FUN_418a7724(&local_58,":/qt-project.org/styles/commonstyle/images/standardbutton-clear-16.png")
    ;
    FUN_418a773a(&local_5c,local_58,uStack_54);
    local_40 = 0x10;
    iStack_3c = 0x10;
    QIcon::addFile((QIcon *)&local_70,&local_5c,&local_40,0,1);
    FUN_4186e0ca(&local_5c);
    FUN_418a7724(&local_58,":/qt-project.org/styles/commonstyle/images/standardbutton-clear-32.png")
    ;
    FUN_418a773a(&local_5c,local_58,uStack_54);
    local_40 = 0x20;
    iStack_3c = 0x20;
    QIcon::addFile((QIcon *)&local_70,&local_5c,&local_40,0,1);
    FUN_4186e0ca(&local_5c);
    pcVar4 = ":/qt-project.org/styles/commonstyle/images/standardbutton-clear-128.png";
    break;
  case 0x2f:
    FUN_418a7724(&local_58,":/qt-project.org/styles/commonstyle/images/standardbutton-delete-16.png"
                );
    FUN_418a773a(&local_5c,local_58,uStack_54);
    local_40 = 0x10;
    iStack_3c = 0x10;
    QIcon::addFile((QIcon *)&local_70,&local_5c,&local_40,0,1);
    FUN_4186e0ca(&local_5c);
    FUN_418a7724(&local_58,":/qt-project.org/styles/commonstyle/images/standardbutton-delete-32.png"
                );
    FUN_418a773a(&local_5c,local_58,uStack_54);
    local_40 = 0x20;
    iStack_3c = 0x20;
    QIcon::addFile((QIcon *)&local_70,&local_5c,&local_40,0,1);
    FUN_4186e0ca(&local_5c);
    pcVar4 = ":/qt-project.org/styles/commonstyle/images/standardbutton-delete-128.png";
    break;
  case 0x30:
    FUN_418a7724(&local_58,":/qt-project.org/styles/commonstyle/images/standardbutton-yes-16.png");
    FUN_418a773a(&local_5c,local_58,uStack_54);
    local_40 = 0x10;
    iStack_3c = 0x10;
    QIcon::addFile((QIcon *)&local_70,&local_5c,&local_40,0,1);
    FUN_4186e0ca(&local_5c);
    FUN_418a7724(&local_58,":/qt-project.org/styles/commonstyle/images/standardbutton-yes-32.png");
    FUN_418a773a(&local_5c,local_58,uStack_54);
    local_40 = 0x20;
    iStack_3c = 0x20;
    QIcon::addFile((QIcon *)&local_70,&local_5c,&local_40,0,1);
    FUN_4186e0ca(&local_5c);
    pcVar4 = ":/qt-project.org/styles/commonstyle/images/standardbutton-yes-128.png";
    break;
  case 0x31:
    FUN_418a7724(&local_58,":/qt-project.org/styles/commonstyle/images/standardbutton-no-16.png");
    FUN_418a773a(&local_5c,local_58,uStack_54);
    local_40 = 0x10;
    iStack_3c = 0x10;
    QIcon::addFile((QIcon *)&local_70,&local_5c,&local_40,0,1);
    FUN_4186e0ca(&local_5c);
    FUN_418a7724(&local_58,":/qt-project.org/styles/commonstyle/images/standardbutton-no-32.png");
    FUN_418a773a(&local_5c,local_58,uStack_54);
    local_40 = 0x20;
    iStack_3c = 0x20;
    QIcon::addFile((QIcon *)&local_70,&local_5c,&local_40,0,1);
    FUN_4186e0ca(&local_5c);
    pcVar4 = ":/qt-project.org/styles/commonstyle/images/standardbutton-no-128.png";
    break;
  case 0x32:
    FUN_418a7724(&local_58,":/qt-project.org/styles/commonstyle/images/up-16.png");
    FUN_418a773a(&local_5c,local_58,uStack_54);
    local_40 = 0x10;
    iStack_3c = 0x10;
    QIcon::addFile((QIcon *)&local_70,&local_5c,&local_40,0,1);
    FUN_4186e0ca(&local_5c);
    FUN_418a7724(&local_58,":/qt-project.org/styles/commonstyle/images/up-32.png");
    FUN_418a773a(&local_5c,local_58,uStack_54);
    local_40 = 0x20;
    iStack_3c = 0x20;
    QIcon::addFile((QIcon *)&local_70,&local_5c,&local_40,0,1);
    FUN_4186e0ca(&local_5c);
    pcVar4 = ":/qt-project.org/styles/commonstyle/images/up-128.png";
    break;
  case 0x33:
    FUN_418a7724(&local_58,":/qt-project.org/styles/commonstyle/images/down-16.png");
    FUN_418a773a(&local_5c,local_58,uStack_54);
    local_40 = 0x10;
    iStack_3c = 0x10;
    QIcon::addFile((QIcon *)&local_70,&local_5c,&local_40,0,1);
    FUN_4186e0ca(&local_5c);
    FUN_418a7724(&local_58,":/qt-project.org/styles/commonstyle/images/down-32.png");
    FUN_418a773a(&local_5c,local_58,uStack_54);
    local_40 = 0x20;
    iStack_3c = 0x20;
    QIcon::addFile((QIcon *)&local_70,&local_5c,&local_40,0,1);
    FUN_4186e0ca(&local_5c);
    pcVar4 = ":/qt-project.org/styles/commonstyle/images/down-128.png";
    break;
  case 0x34:
    FUN_418a7724(&local_58,":/qt-project.org/styles/commonstyle/images/left-16.png");
    FUN_418a773a(&local_5c,local_58,uStack_54);
    local_40 = 0x10;
    iStack_3c = 0x10;
    QIcon::addFile((QIcon *)&local_70,&local_5c,&local_40,0,1);
    FUN_4186e0ca(&local_5c);
    FUN_418a7724(&local_58,":/qt-project.org/styles/commonstyle/images/left-32.png");
    FUN_418a773a(&local_5c,local_58,uStack_54);
    local_40 = 0x20;
    iStack_3c = 0x20;
    QIcon::addFile((QIcon *)&local_70,&local_5c,&local_40,0,1);
    FUN_4186e0ca(&local_5c);
    pcVar4 = ":/qt-project.org/styles/commonstyle/images/left-128.png";
    break;
  case 0x35:
    FUN_418a7724(&local_58,":/qt-project.org/styles/commonstyle/images/right-16.png");
    FUN_418a773a(&local_5c,local_58,uStack_54);
    local_40 = 0x10;
    iStack_3c = 0x10;
    QIcon::addFile((QIcon *)&local_70,&local_5c,&local_40,0,1);
    FUN_4186e0ca(&local_5c);
    FUN_418a7724(&local_58,":/qt-project.org/styles/commonstyle/images/right-32.png");
    FUN_418a773a(&local_5c,local_58,uStack_54);
    local_40 = 0x20;
    iStack_3c = 0x20;
    QIcon::addFile((QIcon *)&local_70,&local_5c,&local_40,0,1);
    FUN_4186e0ca(&local_5c);
    pcVar4 = ":/qt-project.org/styles/commonstyle/images/right-128.png";
    break;
  case 0x36:
switchD_418a5e62_caseD_36:
    if (iVar1 == 1) goto LAB_418a6bdc;
LAB_418a612a:
    uVar5 = 0x34;
    goto LAB_418a6132;
  case 0x37:
switchD_418a5e62_caseD_37:
    if (iVar1 == 1) goto LAB_418a612a;
LAB_418a6bdc:
    uVar5 = 0x35;
LAB_418a6132:
    standardIcon(param_1,param_2,uVar5,param_4,param_5);
    goto LAB_418a5f44;
  case 0x3b:
    FUN_418a7724(&local_58,":/qt-project.org/styles/commonstyle/images/refresh-24.png");
    FUN_418a773a(&local_5c,local_58,uStack_54);
    local_40 = 0x18;
    iStack_3c = 0x18;
    QIcon::addFile(&local_70,&local_5c,&local_40,0,1);
    FUN_4186e0ca(&local_5c);
    pcVar4 = ":/qt-project.org/styles/commonstyle/images/refresh-32.png";
    goto LAB_418a7340;
  case 0x3c:
    FUN_418a7724(&local_58,":/qt-project.org/styles/commonstyle/images/stop-24.png");
    FUN_418a773a(&local_5c,local_58,uStack_54);
    local_40 = 0x18;
    iStack_3c = 0x18;
    QIcon::addFile(&local_70,&local_5c,&local_40,0,1);
    FUN_4186e0ca(&local_5c);
    pcVar4 = ":/qt-project.org/styles/commonstyle/images/stop-32.png";
    goto LAB_418a7340;
  case 0x3d:
    FUN_418a7724(&local_58,":/qt-project.org/styles/commonstyle/images/media-play-16.png");
    FUN_418a773a(&local_5c,local_58,uStack_54);
    local_40 = 0x10;
    iStack_3c = 0x10;
    QIcon::addFile(&local_70,&local_5c,&local_40,0,1);
    FUN_4186e0ca(&local_5c);
    pcVar4 = ":/qt-project.org/styles/commonstyle/images/media-play-32.png";
    goto LAB_418a7340;
  case 0x3e:
    FUN_418a7724(&local_58,":/qt-project.org/styles/commonstyle/images/media-stop-16.png");
    FUN_418a773a(&local_5c,local_58,uStack_54);
    local_40 = 0x10;
    iStack_3c = 0x10;
    QIcon::addFile(&local_70,&local_5c,&local_40,0,1);
    FUN_4186e0ca(&local_5c);
    pcVar4 = ":/qt-project.org/styles/commonstyle/images/media-stop-32.png";
    goto LAB_418a7340;
  case 0x3f:
    FUN_418a7724(&local_58,":/qt-project.org/styles/commonstyle/images/media-pause-16.png");
    FUN_418a773a(&local_5c,local_58,uStack_54);
    local_40 = 0x10;
    iStack_3c = 0x10;
    QIcon::addFile(&local_70,&local_5c,&local_40,0,1);
    FUN_4186e0ca(&local_5c);
    pcVar4 = ":/qt-project.org/styles/commonstyle/images/media-pause-32.png";
    goto LAB_418a7340;
  case 0x40:
    FUN_418a7724(&local_58,":/qt-project.org/styles/commonstyle/images/media-skip-forward-16.png");
    FUN_418a773a(&local_5c,local_58,uStack_54);
    local_40 = 0x10;
    iStack_3c = 0x10;
    QIcon::addFile(&local_70,&local_5c,&local_40,0,1);
    FUN_4186e0ca(&local_5c);
    pcVar4 = ":/qt-project.org/styles/commonstyle/images/media-skip-forward-32.png";
    goto LAB_418a7340;
  case 0x41:
    FUN_418a7724(&local_58,":/qt-project.org/styles/commonstyle/images/media-skip-backward-16.png");
    FUN_418a773a(&local_5c,local_58,uStack_54);
    local_40 = 0x10;
    iStack_3c = 0x10;
    QIcon::addFile(&local_70,&local_5c,&local_40,0,1);
    FUN_4186e0ca(&local_5c);
    pcVar4 = ":/qt-project.org/styles/commonstyle/images/media-skip-backward-32.png";
    goto LAB_418a7340;
  case 0x42:
    FUN_418a7724(&local_58,":/qt-project.org/styles/commonstyle/images/media-seek-forward-16.png");
    FUN_418a773a(&local_5c,local_58,uStack_54);
    local_40 = 0x10;
    iStack_3c = 0x10;
    QIcon::addFile(&local_70,&local_5c,&local_40,0,1);
    FUN_4186e0ca(&local_5c);
    pcVar4 = ":/qt-project.org/styles/commonstyle/images/media-seek-forward-32.png";
    goto LAB_418a7340;
  case 0x43:
    FUN_418a7724(&local_58,":/qt-project.org/styles/commonstyle/images/media-seek-backward-16.png");
    FUN_418a773a(&local_5c,local_58,uStack_54);
    local_40 = 0x10;
    iStack_3c = 0x10;
    QIcon::addFile(&local_70,&local_5c,&local_40,0,1);
    FUN_4186e0ca(&local_5c);
    pcVar4 = ":/qt-project.org/styles/commonstyle/images/media-seek-backward-32.png";
LAB_418a7340:
    FUN_418a7724(&local_58,pcVar4);
    FUN_418a773a(&local_5c,local_58,uStack_54);
    iStack_3c = 0x20;
LAB_418a711e:
    uVar5 = 1;
LAB_418a7086:
    local_40 = iStack_3c;
    QIcon::addFile(&local_70,&local_5c,&local_40,0,uVar5);
    goto LAB_418a64ba;
  case 0x44:
    pcVar4 = ":/qt-project.org/styles/commonstyle/images/media-volume-16.png";
    goto LAB_418a7568;
  case 0x45:
    pcVar4 = ":/qt-project.org/styles/commonstyle/images/media-volume-muted-16.png";
LAB_418a7568:
    FUN_418a7724(&local_58,pcVar4);
    FUN_418a773a(&local_5c,local_58,uStack_54);
    iStack_3c = 0x10;
    uVar5 = 1;
    goto LAB_418a7086;
  }
  FUN_418a7724(&local_58,pcVar4);
  FUN_418a773a(&local_5c,local_58,uStack_54);
  local_40 = 0x80;
  iStack_3c = 0x80;
  QIcon::addFile((QIcon *)&local_70,&local_5c,&local_40,0,1);
LAB_418a64ba:
  FUN_4186e0ca(&local_5c);
LAB_418a64be:
  *param_1 = local_70;
  local_70 = 0;
LAB_418a5f44:
  QIcon::~QIcon((QIcon *)&local_70);
  return param_1;
}
