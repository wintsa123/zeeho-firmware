// 功能：实现 changeEvent：处理相关业务逻辑；调用 QComboBox::changeEvent、FUN_418739be、FUN_418cb4b2、FUN_418cb566、QWidget::setFont，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：changeEvent
// 地址：0x418cd308
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QComboBox::changeEvent(QEvent*) */

void QComboBox::changeEvent(QEvent *param_1)

{
  ushort uVar1;
  int iVar2;
  QWidget *this;
  QEvent *in_r1;
  undefined4 uVar3;
  QWidgetPrivate *pQVar4;
  float fVar5;
  QEvent *apQStack_20 [3];

  uVar1 = *(ushort *)(in_r1 + 8);
  pQVar4 = *(QWidgetPrivate **)(param_1 + 4);
  apQStack_20[0] = param_1;
  if (uVar1 == 0x62) {
    iVar2 = FUN_418739be(param_1,0);
    if (iVar2 != 0) {
      (**(code **)(*(int *)param_1 + 0xcc))(param_1);
    }
  }
  else if (uVar1 < 99) {
    if (uVar1 == 0x27) {
      FUN_418cb4b2(pQVar4);
    }
    else if (uVar1 == 0x61) {
      *(undefined4 *)(pQVar4 + 0x13c) = 0xffffffff;
      *(undefined4 *)(pQVar4 + 0x140) = 0xffffffff;
      this = (QWidget *)FUN_418cb566(pQVar4);
      QWidget::setFont(this,(QFont *)(*(int *)(param_1 + 0x14) + 0x28));
      if (*(int *)(pQVar4 + 0x104) != 0) {
        FUN_418caa5e(pQVar4);
      }
    }
  }
  else if (uVar1 == 100) {
    FUN_418cc614(pQVar4,0);
    *(undefined4 *)(pQVar4 + 0x13c) = 0xffffffff;
    *(undefined4 *)(pQVar4 + 0x140) = 0xffffffff;
    *(undefined4 *)(pQVar4 + 0x134) = 0xffffffff;
    *(undefined4 *)(pQVar4 + 0x138) = 0xffffffff;
    FUN_418ca5f4(pQVar4);
    if (*(int *)(pQVar4 + 0x104) != 0) {
      FUN_418caa5e(pQVar4);
    }
    QWidgetPrivate::setLayoutItemMargins(pQVar4,0x21,0);
    if (*(short *)(in_r1 + 8) == 0xb1) {
      iVar2 = FUN_418739be(param_1,0x5a);
      if (iVar2 == 0) {
        iVar2 = FUN_418739be(param_1,0x5b);
        if (iVar2 == 0) {
          uVar3 = 0;
        }
        else {
          uVar3 = 0x16;
        }
      }
      else {
        uVar3 = 0x15;
      }
      iVar2 = (**(code **)(*QGuiApplicationPrivate::platform_theme + 0x20))
                        (QGuiApplicationPrivate::platform_theme,uVar3);
      if (iVar2 != 0) {
        QFont::QFont((QFont *)apQStack_20,(QFont *)(*(int *)(param_1 + 0x14) + 0x28));
        fVar5 = (float)QFont::pointSizeF();
        QFont::setPointSizeF(fVar5);
        QWidget::setFont((QWidget *)param_1,(QFont *)apQStack_20);
        QFont::~QFont((QFont *)apQStack_20);
      }
    }
  }
  QWidget::changeEvent((QWidget *)param_1,in_r1);
  return;
}
