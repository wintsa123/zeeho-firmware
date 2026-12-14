// 功能：实现 pixelMetric：处理相关业务逻辑；调用 QCommonStyle::pixelMetric、QStyle::proxy、FUN_418a8060、QApplication::globalStrut、FUN_418a7fba，使用字符串 "youtD0Ev"，并访问全局量 LAB_4189cbae，按多分支选择处理路径。
// 名称：pixelMetric
// 地址：0x4189c9e4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QCommonStyle::pixelMetric(QStyle::PixelMetric, QStyleOption const*, QWidget const*) const */

int __thiscall
QCommonStyle::pixelMetric(QCommonStyle *this,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  code *pcVar5;
  int iVar6;
  uint uVar7;
  float fVar8;
  char *pcVar9;
  int local_28;
  int local_24;

  switch(param_2) {
  case 0:
  case 0x10:
  case 0x38:
  case 0x3d:
  case 0x46:
  case 0x4d:
    pcVar9 = (char *)0x40c00000;
    break;
  default:
    return 0;
  case 2:
  case 0x27:
  case 0x28:
  case 0x39:
    pcVar9 = (char *)0x41400000;
    break;
  case 3:
  case 4:
  case 5:
  case 0x21:
  case 0x32:
  case 0x3a:
  case 0x43:
  case 0x44:
    return 2;
  case 6:
  case 7:
  case 0x16:
  case 0x17:
  case 0x1e:
    piVar2 = (int *)QStyle::proxy((QStyle *)this);
    uVar4 = 5;
    pcVar5 = *(code **)(*piVar2 + 0x70);
    goto LAB_4189cbae;
  case 8:
    uVar4 = 10;
    pcVar5 = *(code **)(*QGuiApplicationPrivate::platform_theme + 0x24);
    goto LAB_4189cbf4;
  case 9:
    iVar3 = FUN_418a8060(param_3);
    if (iVar3 != 0) {
      if (*(int *)(iVar3 + 0x38) == 1) {
        QApplication::globalStrut((QApplication *)&local_28);
      }
      else {
        QApplication::globalStrut((QApplication *)&local_28);
        local_24 = local_28;
      }
      if (local_24 < 0x10) {
        return 0x10;
      }
      return local_24;
    }
  case 0xb:
  case 0x33:
  case 0x41:
  case 0x4b:
  case 0x56:
  case 0x57:
    pcVar9 = "youtD0Ev";
    break;
  case 10:
  case 0x3c:
    pcVar9 = (char *)0x41100000;
    break;
  case 0xe:
    iVar3 = FUN_418a8060(param_3);
    if (iVar3 == 0) {
      return 0;
    }
    if (*(int *)(iVar3 + 0x38) == 1) {
      iVar6 = *(int *)(iVar3 + 0x1c);
      iVar1 = *(int *)(iVar3 + 0x14);
    }
    else {
      iVar1 = *(int *)(iVar3 + 0x10);
      iVar6 = *(int *)(iVar3 + 0x18);
    }
    piVar2 = (int *)QStyle::proxy((QStyle *)this);
    iVar6 = (iVar6 - iVar1) + 1;
    iVar1 = (**(code **)(*piVar2 + 0x70))(piVar2,0xc,iVar3,param_4);
    if (*(int *)(iVar3 + 0x44) == 3) {
      return (iVar6 - iVar1) / 2;
    }
    if (*(int *)(iVar3 + 0x44) == 1) {
      return iVar6 - iVar1;
    }
    return 0;
  case 0xf:
    iVar3 = FUN_418a8060(param_3);
    if (iVar3 == 0) {
      return 0;
    }
    if (*(int *)(iVar3 + 0x38) == 1) {
      iVar6 = *(int *)(iVar3 + 0x18);
      iVar1 = *(int *)(iVar3 + 0x10);
    }
    else {
      iVar1 = *(int *)(iVar3 + 0x14);
      iVar6 = *(int *)(iVar3 + 0x1c);
    }
    piVar2 = (int *)QStyle::proxy((QStyle *)this);
    iVar3 = (**(code **)(*piVar2 + 0x70))(piVar2,0xd,iVar3,param_4);
    return ((iVar6 - iVar1) + 1) - iVar3;
  case 0x11:
  case 0x35:
    pcVar9 = (char *)0x41000000;
    break;
  case 0x12:
  case 0x34:
  case 0x45:
  case 0x54:
    return 1;
  case 0x13:
    return 3;
  case 0x15:
    iVar3 = FUN_418a7fba(param_3);
    if (iVar3 == 0) {
      return 2;
    }
    if (*(uint *)(iVar3 + 0x30) < 4) {
      return 8;
    }
    if (*(uint *)(iVar3 + 0x30) - 6 < 2) {
      return 3;
    }
    return 2;
  case 0x18:
    return 9;
  case 0x1a:
    iVar3 = FUN_418a80b0(param_3);
    if (iVar3 == 0) {
      pcVar9 = (char *)0x41900000;
      break;
    }
    if (*(char *)(iVar3 + 0x44) == '\v') {
      if (param_4 == 0) {
        iVar3 = QFontMetrics::height();
      }
      else {
        piVar2 = (int *)(param_4 + 0x14);
        param_4 = 1;
        QFontMetrics::QFontMetrics((QFontMetrics *)&local_28,(QFont *)(*piVar2 + 0x28));
        iVar3 = QFontMetrics::height();
      }
      if (iVar3 < 0x10) {
        iVar3 = 0x10;
      }
    }
    else {
      iVar3 = QMetaObject::cast((QObject *)&QDockWidget::staticMetaObject);
      if (iVar3 != 0) {
        QFontMetrics::QFontMetrics
                  ((QFontMetrics *)&local_28,(QFont *)(*(int *)(param_4 + 0x14) + 0x28));
        iVar1 = QFontMetrics::height();
        fVar8 = (float)FUN_41899b40(0x41500000);
        iVar3 = (int)fVar8;
        if ((int)fVar8 < iVar1) {
          iVar3 = iVar1;
        }
        goto LAB_4189cb54;
      }
      if (param_4 == 0) {
        iVar3 = QFontMetrics::height();
      }
      else {
        piVar2 = (int *)(param_4 + 0x14);
        param_4 = 1;
        QFontMetrics::QFontMetrics((QFontMetrics *)&local_28,(QFont *)(*piVar2 + 0x28));
        iVar3 = QFontMetrics::height();
      }
      if (iVar3 < 0x12) {
        iVar3 = 0x12;
      }
    }
    if (param_4 == 0) {
      return iVar3;
    }
LAB_4189cb54:
    QFontMetrics::~QFontMetrics((QFontMetrics *)&local_28);
    return iVar3;
  case 0x1b:
  case 0x1f:
    pcVar9 = (char *)0x41200000;
    break;
  case 0x25:
  case 0x26:
  case 0x48:
    pcVar9 = (char *)0x41500000;
    break;
  case 0x29:
    pcVar9 = (char *)0x40a00000;
    break;
  case 0x2a:
    pcVar9 = (char *)0x428c0000;
    break;
  case 0x2b:
    pcVar9 = (char *)0x41f00000;
    break;
  case 0x2c:
  case 0x2e:
  case 0x30:
  case 0x36:
    pcVar9 = (char *)0x40800000;
    break;
  case 0x2d:
    pcVar9 = (char *)0x43440000;
    break;
  case 0x2f:
  case 0x42:
  case 0x4a:
    pcVar9 = (char *)0x42000000;
    break;
  case 0x3b:
    pcVar9 = (char *)0x41300000;
    break;
  case 0x3e:
    if (QGuiApplicationPrivate::platform_theme != (int *)0x0) {
      (**(code **)(*QGuiApplicationPrivate::platform_theme + 0x24))
                ((QVariant *)&local_28,QGuiApplicationPrivate::platform_theme,0xc);
      iVar3 = ::QVariant::toInt((bool *)&local_28);
      ::QVariant::~QVariant((QVariant *)&local_28);
      if (0 < iVar3) {
        return iVar3;
      }
    }
  case 0x14:
    pcVar9 = (char *)0x41c00000;
    break;
  case 0x3f:
  case 0x47:
    piVar2 = (int *)QStyle::proxy((QStyle *)this);
    uVar4 = 0x41;
    pcVar5 = *(code **)(*piVar2 + 0x70);
    goto LAB_4189cbae;
  case 0x40:
    piVar2 = (int *)QStyle::proxy((QStyle *)this);
    uVar4 = 0x42;
    pcVar5 = *(code **)(*piVar2 + 0x70);
    goto LAB_4189cbae;
  case 0x4c:
    pcVar9 = (char *)0x40000000;
    break;
  case 0x4e:
  case 0x4f:
  case 0x50:
  case 0x51:
    if (param_3 == 0) {
      uVar7 = 0;
      if (param_4 != 0) {
        uVar7 = *(uint *)(*(int *)(param_4 + 0x14) + 8) & 1;
      }
    }
    else {
      uVar7 = (*(uint *)(param_3 + 8) & 0x3ffff) >> 0x11;
    }
    piVar2 = (int *)QStyle::proxy((QStyle *)this);
    if (uVar7 == 0) {
      uVar4 = 0x3c;
    }
    else {
      uVar4 = 0x3b;
    }
    pcVar5 = *(code **)(*piVar2 + 0x70);
    param_4 = 0;
    param_3 = 0;
    goto LAB_4189cbae;
  case 0x52:
  case 0x53:
    piVar2 = (int *)QStyle::proxy((QStyle *)this);
    uVar4 = 0x3d;
    pcVar5 = *(code **)(*piVar2 + 0x70);
    param_4 = 0;
    param_3 = 0;
LAB_4189cbae:
    iVar3 = (*pcVar5)(piVar2,uVar4,param_3,param_4);
    return iVar3;
  case 0x55:
    uVar4 = 8;
    pcVar5 = *(code **)(*QGuiApplicationPrivate::platform_theme + 0x24);
LAB_4189cbf4:
    (*pcVar5)((QVariant *)&local_28,QGuiApplicationPrivate::platform_theme,uVar4);
    iVar3 = ::QVariant::toInt((bool *)&local_28);
    ::QVariant::~QVariant((QVariant *)&local_28);
    return iVar3;
  case 0x58:
    piVar2 = (int *)QStyle::proxy((QStyle *)this);
    iVar3 = (**(code **)(*piVar2 + 0x70))(piVar2,5,param_3,param_4);
    return iVar3 << 1;
  case 0x5a:
    piVar2 = (int *)QStyle::proxy((QStyle *)this);
    iVar3 = (**(code **)(*piVar2 + 0x70))(piVar2,0x1e,param_3,param_4);
    return -iVar3;
  }
  fVar8 = (float)FUN_41899b40(pcVar9);
  return (int)fVar8;
}
