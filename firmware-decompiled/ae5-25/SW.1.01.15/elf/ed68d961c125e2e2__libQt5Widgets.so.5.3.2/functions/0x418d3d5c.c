// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 operator_new、QPushButton::QPushButton、FUN_4186e0ca、QWidget::style、QAbstractButton::setIcon，使用字符串 "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qt…"，并访问全局量 LAB_418d3d98，根据条件分支处理。
// 名称：FUN_418d3d5c
// 地址：0x418d3d5c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

QStyle * FUN_418d3d5c(int param_1,uint param_2,undefined4 param_3)

{
  QPushButton *pQVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int unaff_r4;
  QWidget *this;
  bool bVar5;
  uint local_44;
  QPushButton *local_40;
  undefined4 local_3c;
  undefined4 uStack_38;
  char *local_34;
  char *local_30;
  char *local_2c;

  this = *(QWidget **)(param_1 + 4);
  if (param_2 == 0x200000) {
    unaff_r4 = 0x2c;
    goto LAB_418d3d98;
  }
  if (param_2 < 0x200001) {
    if (param_2 == 0x2000) {
      unaff_r4 = 0x2a;
      goto LAB_418d3d98;
    }
    if (param_2 < 0x2001) {
      if (param_2 == 0x400) {
        unaff_r4 = 0x27;
      }
      else if (param_2 == 0x800) {
        unaff_r4 = 0x2b;
      }
      else {
        if (param_2 == 0) {
          return (QStyle *)0x0;
        }
        unaff_r4 = 0;
      }
      goto LAB_418d3d98;
    }
    if (param_2 == 0x4000) {
      unaff_r4 = 0x30;
      goto LAB_418d3d98;
    }
    bVar5 = param_2 == 0x10000;
    if (bVar5) {
      unaff_r4 = 0x31;
    }
  }
  else {
    if (param_2 == 0x1000000) {
      unaff_r4 = 0x29;
      goto LAB_418d3d98;
    }
    if (param_2 < 0x1000001) {
      if (param_2 == 0x400000) {
        unaff_r4 = 0x28;
        goto LAB_418d3d98;
      }
      bVar5 = param_2 == 0x800000;
      if (bVar5) {
        unaff_r4 = 0x2f;
      }
    }
    else {
      if (param_2 == 0x2000000) {
        unaff_r4 = 0x2d;
        goto LAB_418d3d98;
      }
      bVar5 = param_2 == 0x4000000;
      if (bVar5) {
        unaff_r4 = 0x2e;
      }
    }
  }
  if (!bVar5) {
    unaff_r4 = 0;
  }
LAB_418d3d98:
  local_44 = param_2;
  (**(code **)(*QGuiApplicationPrivate::platform_theme + 0x34))
            ((QString *)&local_3c,QGuiApplicationPrivate::platform_theme,param_2);
  pQVar1 = operator_new(0x18);
  QPushButton::QPushButton(pQVar1,(QString *)&local_3c,this);
  local_40 = pQVar1;
  FUN_4186e0ca((QString *)&local_3c);
  piVar2 = (int *)QWidget::style(this);
  iVar3 = (**(code **)(*piVar2 + 0x78))(piVar2,0x47,0,this,0);
  pQVar1 = local_40;
  if ((iVar3 != 0) && (unaff_r4 != 0)) {
    (**(code **)(*piVar2 + 0x80))((QString *)&local_3c,piVar2,unaff_r4,0,this);
    QAbstractButton::setIcon((QAbstractButton *)pQVar1,(QIcon *)&local_3c);
    QIcon::~QIcon((QIcon *)&local_3c);
  }
  piVar4 = (int *)QApplication::style();
  if (piVar2 != piVar4) {
    QWidget::setStyle((QStyle *)local_40);
  }
  FUN_418d478c(param_1 + 0x124,&local_40,&local_44);
  iVar3 = QPlatformDialogHelper::buttonRole(local_44);
  if (iVar3 == -1) {
    local_3c = 1;
    uStack_38 = 0x1a3;
    local_34 =
    "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/widgets/widgets/qdialogbuttonbox.cpp";
    local_30 =
    "QPushButton* QDialogButtonBoxPrivate::createButton(QDialogButtonBox::StandardButton, bool)";
    local_2c = "default";
    QMessageLogger::warning
              ((char *)&local_3c,
               "QDialogButtonBox::createButton: Invalid ButtonRole, button not added");
  }
  else {
    FUN_418d3cdc(param_1,local_40,iVar3,param_3);
  }
  return (QStyle *)local_40;
}
