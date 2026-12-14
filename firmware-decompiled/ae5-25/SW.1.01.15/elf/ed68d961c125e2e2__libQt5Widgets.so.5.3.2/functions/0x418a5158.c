// 功能：实现 standardPixmap：处理相关业务逻辑；调用 QCommonStyle::standardPixmap、QGuiApplication::layoutDirection、QPixmap::QPixmap、QGuiApplication::desktopSettingsAware、QIcon::themeName，使用字符串 "messagebox_info"，并访问全局量 LAB_418a52f8，按多分支选择处理路径。
// 名称：standardPixmap
// 地址：0x418a5158
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QCommonStyle::standardPixmap(QStyle::StandardPixmap, QStyleOption const*, QWidget const*) const
    */

QPixmap * QCommonStyle::standardPixmap
                    (QPixmap *param_1,QStyle *param_2,undefined4 param_3,int param_4,
                    undefined4 param_5)

{
  int iVar1;
  QIcon *pQVar2;
  int *piVar3;
  char *pcVar4;
  QPixmap *pQVar5;
  undefined **ppuVar6;
  undefined4 uVar7;
  QPaintDevice *this;
  code *pcVar8;
  bool bVar9;
  QIcon aQStack_94 [4];
  QIcon aQStack_90 [4];
  QString aQStack_8c [4];
  QIcon aQStack_88 [4];
  undefined *local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  QPixmap aQStack_70 [24];
  undefined *local_58;
  undefined4 local_54;
  char *local_50;
  char *local_4c;
  undefined *local_40;
  undefined4 local_3c;
  char *local_38;
  char *local_34;

  if (param_4 == 0) {
    iVar1 = QGuiApplication::layoutDirection();
  }
  else {
    iVar1 = *(int *)(param_4 + 0xc);
  }
  bVar9 = iVar1 == 1;
  QPixmap::QPixmap(aQStack_70);
  iVar1 = QGuiApplication::desktopSettingsAware();
  if (iVar1 == 0) goto switchD_418a51a6_caseD_14;
  QIcon::themeName();
  iVar1 = *(int *)(local_40 + 4);
  FUN_4186e0ca(&local_40);
  if (iVar1 == 0) goto switchD_418a51a6_caseD_14;
  switch(param_3) {
  case 9:
    pcVar4 = "messagebox_info";
    break;
  case 10:
    pcVar4 = "messagebox_warning";
    break;
  case 0xb:
    pcVar4 = "messagebox_critical";
    break;
  case 0xc:
    pcVar4 = "help";
    break;
  case 0xd:
    FUN_418a7724(&local_80,"user-desktop");
    FUN_418a773a(aQStack_88,local_80,local_7c);
    pcVar4 = "desktop";
    goto LAB_418a52f8;
  case 0xe:
    FUN_418a7724(&local_80,"user-trash");
    FUN_418a773a(aQStack_88,local_80,local_7c);
    pcVar4 = "trashcan_empty";
    goto LAB_418a52f8;
  case 0xf:
    FUN_418a7724(&local_80,"computer");
    FUN_418a773a(aQStack_88,local_80,local_7c);
    pcVar4 = "system";
    goto LAB_418a52f8;
  case 0x10:
    FUN_418a7724(&local_80,"media-floppy");
    FUN_418a773a(aQStack_88,local_80,local_7c);
    pcVar4 = "3floppy_unmount";
    goto LAB_418a52f8;
  case 0x11:
    FUN_418a7724(&local_80,"drive-harddisk");
    FUN_418a773a(aQStack_88,local_80,local_7c);
    pcVar4 = "hdd_unmount";
    goto LAB_418a52f8;
  case 0x12:
  case 0x13:
    FUN_418a7724(&local_80,"media-optical");
    FUN_418a773a(aQStack_88,local_80,local_7c);
    pcVar4 = "cdrom_unmount";
    goto LAB_418a52f8;
  default:
    goto switchD_418a51a6_caseD_14;
  case 0x15:
  case 0x2a:
    pcVar4 = "folder-open";
    break;
  case 0x16:
  case 0x26:
    pcVar4 = "folder";
    break;
  case 0x17:
    pQVar5 = (QPixmap *)&local_58;
    FUN_418a7724(pQVar5,"emblem-symbolic-link");
    FUN_418a773a(aQStack_88,local_58,local_54);
    this = (QPaintDevice *)&local_40;
    QIcon::QIcon((QIcon *)&local_84);
    QIcon::fromTheme((QString *)&local_80,aQStack_88);
    FUN_418a79be(this,(QString *)&local_80,0x10,0,1);
    FUN_418a7864(aQStack_70,this);
    QPixmap::~QPixmap((QPixmap *)this);
    QIcon::~QIcon((QIcon *)&local_80);
    QIcon::~QIcon((QIcon *)&local_84);
    FUN_4186e0ca(aQStack_88);
    iVar1 = QPixmap::isNull();
    if (iVar1 == 0) {
      FUN_418a7724(pQVar5,"folder");
      FUN_418a773a(aQStack_88,local_58,local_54);
      QIcon::QIcon((QIcon *)&local_84);
      QIcon::fromTheme((QString *)&local_80,aQStack_88);
      FUN_418a79be(this,(QString *)&local_80,0x10,0,1);
      QIcon::~QIcon((QIcon *)&local_80);
      QIcon::~QIcon((QIcon *)&local_84);
      FUN_4186e0ca(aQStack_88);
      iVar1 = QPixmap::isNull();
      if (iVar1 == 0) {
        QPainter::QPainter((QPainter *)&local_84,this);
        local_58 = (undefined *)0x0;
        local_54 = 0;
        local_50 = "youtD0Ev";
        local_4c = "youtD0Ev";
LAB_418a574a:
        local_74 = 0;
        local_78 = 0;
        local_7c = 0;
        local_80 = 0;
        QPainter::drawPixmap((QRectF *)&local_84,pQVar5,(QRectF *)aQStack_70);
        QPixmap::QPixmap(param_1,(QPixmap *)this);
        QPainter::~QPainter((QPainter *)&local_84);
        QPixmap::~QPixmap((QPixmap *)this);
        goto LAB_418a5764;
      }
LAB_418a585c:
      QPixmap::~QPixmap((QPixmap *)this);
    }
    goto switchD_418a51a6_caseD_14;
  case 0x19:
    FUN_418a7724(&local_80,"text-x-generic");
    FUN_418a773a(aQStack_88,local_80,local_7c);
    pcVar4 = "empty";
    goto LAB_418a52f8;
  case 0x1a:
    FUN_418a7724(&local_58,"emblem-symbolic-link");
    FUN_418a773a(aQStack_88,local_58,local_54);
    QIcon::QIcon((QIcon *)&local_84);
    QIcon::fromTheme((QString *)&local_80,aQStack_88);
    FUN_418a79be((QPixmap *)&local_40,(QString *)&local_80,0x10,0,1);
    FUN_418a7864(aQStack_70,(QPixmap *)&local_40);
    QPixmap::~QPixmap((QPixmap *)&local_40);
    QIcon::~QIcon((QIcon *)&local_80);
    QIcon::~QIcon((QIcon *)&local_84);
    FUN_4186e0ca(aQStack_88);
    iVar1 = QPixmap::isNull();
    if (iVar1 == 0) {
      FUN_418a7724((QPixmap *)&local_40,"text-x-generic");
      FUN_418a773a(aQStack_88,local_40,local_3c);
      QIcon::QIcon((QIcon *)&local_84);
      QIcon::fromTheme((QString *)&local_80,aQStack_88);
      FUN_418a79be(&local_58,(QString *)&local_80,0x10,0,1);
      QIcon::~QIcon((QIcon *)&local_80);
      QIcon::~QIcon((QIcon *)&local_84);
      FUN_4186e0ca(aQStack_88);
      iVar1 = QPixmap::isNull();
      if (iVar1 != 0) {
        FUN_418a7724((QString *)&local_80,"empty");
        FUN_418a773a((QIcon *)aQStack_8c,local_80,local_7c);
        QIcon::QIcon(aQStack_88);
        QIcon::fromTheme((QString *)&local_84,(QIcon *)aQStack_8c);
        FUN_418a79be((QPixmap *)&local_40,(QIcon *)&local_84,0x10,0,1);
        FUN_418a7864(&local_58,(QPixmap *)&local_40);
        QPixmap::~QPixmap((QPixmap *)&local_40);
        QIcon::~QIcon((QIcon *)&local_84);
        QIcon::~QIcon(aQStack_88);
        FUN_4186e0ca((QIcon *)aQStack_8c);
      }
      this = (QPaintDevice *)&local_58;
      iVar1 = QPixmap::isNull();
      if (iVar1 == 0) {
        QPainter::QPainter((QPainter *)&local_84,this);
        local_40 = (undefined *)0x0;
        local_3c = 0;
        pQVar5 = (QPixmap *)&local_40;
        local_38 = "youtD0Ev";
        local_34 = "youtD0Ev";
        goto LAB_418a574a;
      }
      goto LAB_418a585c;
    }
    goto switchD_418a51a6_caseD_14;
  case 0x1f:
    FUN_418a7724(&local_80,&DAT_4199dbe7);
    FUN_418a773a(aQStack_88,local_80,local_7c);
    pcVar4 = "up";
    goto LAB_418a52f8;
  case 0x20:
    pcVar4 = "folder_new";
    break;
  case 0x21:
    pcVar4 = "view_detailed";
    break;
  case 0x24:
    pcVar4 = "view_icon";
    break;
  case 0x27:
  case 0x30:
    pcVar4 = "dialog-ok";
    break;
  case 0x28:
  case 0x31:
    FUN_418a7724(&local_80,"dialog-cancel");
    FUN_418a773a(aQStack_88,local_80,local_7c);
    FUN_418a7724(&local_58,"process-stop");
    FUN_418a773a(aQStack_94,local_58,local_54);
    QIcon::QIcon(aQStack_90);
    QIcon::fromTheme(aQStack_8c,aQStack_94);
    QIcon::fromTheme((QString *)&local_84,aQStack_88);
    uVar7 = 0x18;
    goto LAB_418a5338;
  case 0x29:
    pcVar4 = "help-contents";
    goto LAB_418a5550;
  case 0x2b:
    pcVar4 = "document-save";
    goto LAB_418a5550;
  case 0x2c:
    pcVar4 = "dialog-close";
    break;
  case 0x2d:
    pcVar4 = "dialog-ok-apply";
    break;
  case 0x2e:
    pcVar4 = "edit-clear";
LAB_418a5550:
    FUN_418a7724(&local_58,pcVar4);
    FUN_418a773a(aQStack_88,local_58,local_54);
    QIcon::QIcon((QIcon *)&local_84);
    QIcon::fromTheme((QString *)&local_80,aQStack_88);
    uVar7 = 0x18;
    goto LAB_418a5264;
  case 0x2f:
    pcVar4 = "edit-delete";
    break;
  case 0x32:
    FUN_418a7724(&local_80,&DAT_4199dbe7);
    FUN_418a773a(aQStack_88,local_80,local_7c);
    pcVar4 = "up";
    goto LAB_418a52f8;
  case 0x33:
    FUN_418a7724(&local_80,"go-down");
    FUN_418a773a(aQStack_88,local_80,local_7c);
    pcVar4 = "down";
    goto LAB_418a52f8;
  case 0x34:
    FUN_418a7724(&local_80,"go-previous");
    FUN_418a773a(aQStack_88,local_80,local_7c);
    pcVar4 = "back";
    goto LAB_418a52f8;
  case 0x35:
    FUN_418a7724(&local_80,"go-next");
    FUN_418a773a(aQStack_88,local_80,local_7c);
    pcVar4 = "forward";
LAB_418a52f8:
    FUN_418a7724(&local_58,pcVar4);
    FUN_418a773a(aQStack_94,local_58,local_54);
    QIcon::QIcon(aQStack_90);
    QIcon::fromTheme(aQStack_8c,aQStack_94);
    QIcon::fromTheme((QString *)&local_84,aQStack_88);
    uVar7 = 0x10;
LAB_418a5338:
    FUN_418a79be((QPixmap *)&local_40,(QIcon *)&local_84,uVar7,0,1);
    FUN_418a7864(aQStack_70,(QPixmap *)&local_40);
    QPixmap::~QPixmap((QPixmap *)&local_40);
    QIcon::~QIcon((QIcon *)&local_84);
    QIcon::~QIcon((QIcon *)aQStack_8c);
    QIcon::~QIcon(aQStack_90);
    FUN_4186e0ca(aQStack_94);
    goto LAB_418a5288;
  case 0x38:
    pcVar4 = "user-home";
    break;
  case 0x3b:
    pcVar4 = "reload";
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
  case 0x46:
    if (bVar9) {
      local_84 = &DAT_419a0dcc;
    }
    else {
      local_84 = &DAT_419a0e14;
    }
    iVar1 = QIcon::hasThemeIcon((QString *)&local_84);
    if (iVar1 == 0) {
      local_40 = local_84;
      local_84 = &DAT_419a0e5c;
      FUN_4186e0ca(&local_40);
    }
    pQVar2 = (QIcon *)&local_84;
    QIcon::QIcon((QIcon *)&local_80);
    QIcon::fromTheme((QString *)&local_58,pQVar2);
    FUN_418a79be((QPixmap *)&local_40,(QString *)&local_58,0x10,0,1);
    FUN_418a7864(aQStack_70,(QPixmap *)&local_40);
    QPixmap::~QPixmap((QPixmap *)&local_40);
    QIcon::~QIcon((QIcon *)&local_58);
    QIcon::~QIcon((QIcon *)&local_80);
    goto LAB_418a528a;
  }
  FUN_418a7724(&local_58,pcVar4);
  FUN_418a773a(aQStack_88,local_58,local_54);
  QIcon::QIcon((QIcon *)&local_84);
  QIcon::fromTheme((QString *)&local_80,aQStack_88);
  uVar7 = 0x10;
LAB_418a5264:
  FUN_418a79be((QPixmap *)&local_40,(QIcon *)&local_80,uVar7,0,1);
  FUN_418a7864(aQStack_70,(QPixmap *)&local_40);
  QPixmap::~QPixmap((QPixmap *)&local_40);
  QIcon::~QIcon((QIcon *)&local_80);
  QIcon::~QIcon((QIcon *)&local_84);
LAB_418a5288:
  pQVar2 = aQStack_88;
LAB_418a528a:
  FUN_4186e0ca(pQVar2);
switchD_418a51a6_caseD_14:
  iVar1 = QPixmap::isNull();
  if (iVar1 == 0) {
    QPixmap::QPixmap(param_1,aQStack_70);
    goto LAB_418a5764;
  }
  switch(param_3) {
  case 0xd:
    pcVar4 = ":/qt-project.org/styles/commonstyle/images/desktop-16.png";
    break;
  case 0xe:
    pcVar4 = ":/qt-project.org/styles/commonstyle/images/trash-16.png";
    break;
  case 0xf:
    pcVar4 = ":/qt-project.org/styles/commonstyle/images/computer-16.png";
    break;
  case 0x10:
    pcVar4 = ":/qt-project.org/styles/commonstyle/images/floppy-16.png";
    break;
  case 0x11:
    pcVar4 = ":/qt-project.org/styles/commonstyle/images/harddrive-16.png";
    break;
  case 0x12:
    pcVar4 = ":/qt-project.org/styles/commonstyle/images/cdr-16.png";
    break;
  case 0x13:
    pcVar4 = ":/qt-project.org/styles/commonstyle/images/dvd-16.png";
    break;
  case 0x14:
    pcVar4 = ":/qt-project.org/styles/commonstyle/images/networkdrive-16.png";
    break;
  case 0x15:
  case 0x38:
    pcVar4 = ":/qt-project.org/styles/commonstyle/images/diropen-16.png";
    break;
  case 0x16:
  case 0x26:
    pcVar4 = ":/qt-project.org/styles/commonstyle/images/dirclosed-16.png";
    break;
  case 0x17:
    pcVar4 = ":/qt-project.org/styles/commonstyle/images/dirlink-16.png";
    break;
  default:
    switch(param_3) {
    case 0:
      ppuVar6 = (undefined **)&DAT_41a2745c;
      break;
    case 1:
      ppuVar6 = &PTR_s_10_10_2_1_41a2765c;
      break;
    case 2:
      ppuVar6 = &PTR_s_10_10_2_1_41a27690;
      break;
    case 3:
      ppuVar6 = &PTR_s_10_10_2_1_41a276c4;
      break;
    case 4:
      ppuVar6 = &PTR_s_10_10_2_1_41a27628;
      break;
    case 5:
      ppuVar6 = &PTR_s_10_10_2_1_41a275c0;
      break;
    case 6:
      ppuVar6 = &PTR_s_10_10_2_1_41a275f4;
      break;
    case 7:
      ppuVar6 = &PTR_s_10_10_2_1_41a276f8;
      break;
    case 8:
      ppuVar6 = &PTR_s_8_8_2_1_41a3a424;
      break;
    case 9:
      ppuVar6 = &PTR_s_32_32_5_1_41a2772c;
      break;
    case 10:
      ppuVar6 = &PTR_s_32_32_4_1_41a277c4;
      break;
    case 0xb:
      ppuVar6 = &PTR_s_32_32_4_1_41a27858;
      break;
    case 0xc:
      ppuVar6 = &PTR_s_32_32_5_1_41a278ec;
      break;
    default:
      QPixmap::QPixmap(param_1);
      goto LAB_418a5764;
    }
    goto LAB_418a59c4;
  case 0x19:
    pcVar4 = ":/qt-project.org/styles/commonstyle/images/file-16.png";
    break;
  case 0x1a:
    pcVar4 = ":/qt-project.org/styles/commonstyle/images/filelink-16.png";
    break;
  case 0x1b:
    if (bVar9) {
      QImage::QImage((QImage *)&local_58,&PTR_s_8_5_3_1_41a27344);
      QImage::convertToFormat_helper((QImage *)&local_40,(QImage *)&local_58,5,0);
      QImage::mirrored_inplace(SUB41((QImage *)&local_40,0),true);
      pcVar4 = local_34;
      local_34 = local_4c;
      local_4c = pcVar4;
      QImage::~QImage((QImage *)&local_40);
      QPixmap::fromImage(param_1,(QImage *)&local_58,0);
      QImage::~QImage((QImage *)&local_58);
      goto LAB_418a5764;
    }
    ppuVar6 = &PTR_s_8_5_3_1_41a27344;
    goto LAB_418a59c4;
  case 0x1c:
    ppuVar6 = &PTR_s_5_8_3_1_41a27368;
    goto LAB_418a59c4;
  case 0x1d:
    ppuVar6 = &PTR_s_16_15_8_1_41a27398;
    goto LAB_418a59c4;
  case 0x1e:
    ppuVar6 = &PTR_s_16_15_9_1_41a273f8;
LAB_418a59c4:
    QPixmap::QPixmap(param_1,ppuVar6);
    goto LAB_418a5764;
  case 0x1f:
    piVar3 = (int *)QStyle::proxy(param_2);
    uVar7 = 0x32;
    pcVar8 = *(code **)(*piVar3 + 0x7c);
    goto LAB_418a5a18;
  case 0x20:
    pcVar4 = ":/qt-project.org/styles/commonstyle/images/newdirectory-16.png";
    break;
  case 0x21:
    pcVar4 = ":/qt-project.org/styles/commonstyle/images/viewdetailed-16.png";
    break;
  case 0x22:
    pcVar4 = ":/qt-project.org/styles/commonstyle/images/fileinfo-16.png";
    break;
  case 0x23:
    pcVar4 = ":/qt-project.org/styles/commonstyle/images/filecontents-16.png";
    break;
  case 0x24:
    pcVar4 = ":/qt-project.org/styles/commonstyle/images/viewlist-16.png";
    break;
  case 0x25:
    piVar3 = (int *)QStyle::proxy(param_2);
    uVar7 = 0x36;
    pcVar8 = *(code **)(*piVar3 + 0x7c);
    goto LAB_418a5a18;
  case 0x27:
    pcVar4 = ":/qt-project.org/styles/commonstyle/images/standardbutton-ok-16.png";
    break;
  case 0x28:
    pcVar4 = ":/qt-project.org/styles/commonstyle/images/standardbutton-cancel-16.png";
    break;
  case 0x29:
    pcVar4 = ":/qt-project.org/styles/commonstyle/images/standardbutton-help-16.png";
    break;
  case 0x2a:
    pcVar4 = ":/qt-project.org/styles/commonstyle/images/standardbutton-open-16.png";
    break;
  case 0x2b:
    pcVar4 = ":/qt-project.org/styles/commonstyle/images/standardbutton-save-16.png";
    break;
  case 0x2c:
    pcVar4 = ":/qt-project.org/styles/commonstyle/images/standardbutton-close-16.png";
    break;
  case 0x2d:
    pcVar4 = ":/qt-project.org/styles/commonstyle/images/standardbutton-apply-16.png";
    break;
  case 0x2e:
    pcVar4 = ":/qt-project.org/styles/commonstyle/images/standardbutton-clear-16.png";
    break;
  case 0x2f:
    pcVar4 = ":/qt-project.org/styles/commonstyle/images/standardbutton-delete-16.png";
    break;
  case 0x30:
    pcVar4 = ":/qt-project.org/styles/commonstyle/images/standardbutton-yes-16.png";
    break;
  case 0x31:
    pcVar4 = ":/qt-project.org/styles/commonstyle/images/standardbutton-no-16.png";
    break;
  case 0x32:
    pcVar4 = ":/qt-project.org/styles/commonstyle/images/up-16.png";
    break;
  case 0x33:
    pcVar4 = ":/qt-project.org/styles/commonstyle/images/down-16.png";
    break;
  case 0x34:
    pcVar4 = ":/qt-project.org/styles/commonstyle/images/left-16.png";
    break;
  case 0x35:
    pcVar4 = ":/qt-project.org/styles/commonstyle/images/right-16.png";
    break;
  case 0x36:
    if (bVar9) goto LAB_418a5a06;
LAB_418a59ea:
    piVar3 = (int *)QStyle::proxy(param_2);
    uVar7 = 0x34;
    pcVar8 = *(code **)(*piVar3 + 0x7c);
    goto LAB_418a5a18;
  case 0x37:
  case 0x39:
    if (bVar9) goto LAB_418a59ea;
LAB_418a5a06:
    piVar3 = (int *)QStyle::proxy(param_2);
    uVar7 = 0x35;
    pcVar8 = *(code **)(*piVar3 + 0x7c);
LAB_418a5a18:
    (*pcVar8)(param_1,piVar3,uVar7,param_4,param_5);
    goto LAB_418a5764;
  case 0x3b:
    pcVar4 = ":/qt-project.org/styles/commonstyle/images/refresh-24.png";
    break;
  case 0x3c:
    pcVar4 = ":/qt-project.org/styles/commonstyle/images/stop-24.png";
    break;
  case 0x3d:
    pcVar4 = ":/qt-project.org/styles/commonstyle/images/media-play-32.png";
    break;
  case 0x3e:
    pcVar4 = ":/qt-project.org/styles/commonstyle/images/media-stop-32.png";
    break;
  case 0x3f:
    pcVar4 = ":/qt-project.org/styles/commonstyle/images/media-pause-32.png";
    break;
  case 0x40:
    pcVar4 = ":/qt-project.org/styles/commonstyle/images/media-skip-forward-32.png";
    break;
  case 0x41:
    pcVar4 = ":/qt-project.org/styles/commonstyle/images/media-skip-backward-32.png";
    break;
  case 0x42:
    pcVar4 = ":/qt-project.org/styles/commonstyle/images/media-seek-forward-32.png";
    break;
  case 0x43:
    pcVar4 = ":/qt-project.org/styles/commonstyle/images/media-seek-backward-32.png";
    break;
  case 0x44:
    pcVar4 = ":/qt-project.org/styles/commonstyle/images/media-volume-16.png";
    break;
  case 0x45:
    pcVar4 = ":/qt-project.org/styles/commonstyle/images/media-volume-muted-16.png";
    break;
  case 0x46:
    ppuVar6 = &local_40;
    local_40 = &DAT_419a0e84;
    goto LAB_418a5a3a;
  }
  FUN_418a7724(&local_40,pcVar4);
  ppuVar6 = &local_58;
  FUN_418a773a(ppuVar6,local_40,local_3c);
LAB_418a5a3a:
  QPixmap::QPixmap(param_1,ppuVar6,0);
  FUN_4186e0ca(ppuVar6);
LAB_418a5764:
  QPixmap::~QPixmap(aQStack_70);
  return param_1;
}
