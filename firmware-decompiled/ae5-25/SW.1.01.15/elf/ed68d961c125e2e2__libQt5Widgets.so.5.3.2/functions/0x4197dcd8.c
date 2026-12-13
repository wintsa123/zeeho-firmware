// 功能：QGraphicsWidget：设置 Attribute。
// 名称：setAttribute
// 地址：0x4197dcd8
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsWidget::setAttribute(Qt::WidgetAttribute, bool) */

void QGraphicsWidget::setAttribute(int param_1,undefined4 param_2)

{
  ushort uVar1;
  ushort uVar2;
  ushort uVar3;
  int extraout_r2;
  int iVar4;
  undefined8 uVar5;
  char local_24 [8];
  char *local_1c;
  char *local_18;
  char *local_14;

  iVar4 = *(int *)(param_1 + 0xc);
  uVar5 = FUN_4197d0a0(param_2);
  if ((uint)uVar5 == 0xffffffff) {
    local_24[4] = -0x59;
    local_24[5] = '\0';
    local_24[6] = '\0';
    local_24[7] = '\0';
    local_1c =
    "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/widgets/graphicsview/qgraphicswidget_p.h"
    ;
    local_24[0] = '\x01';
    local_24[1] = '\0';
    local_24[2] = '\0';
    local_24[3] = '\0';
    local_18 = "void QGraphicsWidgetPrivate::setAttribute(Qt::WidgetAttribute, bool)";
    local_14 = "default";
    QMessageLogger::warning
              (local_24,"QGraphicsWidget::setAttribute: unsupported attribute %d",
               (int)((ulonglong)uVar5 >> 0x20));
  }
  else {
    uVar1 = *(ushort *)(iVar4 + 0xd8);
    uVar3 = uVar1 & 0x3ff;
    uVar2 = (ushort)(1 << ((uint)uVar5 & 0xff));
    if (extraout_r2 == 0) {
      uVar3 = uVar3 & ~uVar2;
    }
    else {
      uVar3 = uVar2 | uVar3;
    }
    *(ushort *)(iVar4 + 0xd8) = uVar1 & 0xfc00 | uVar3 & 0x3ff;
  }
  return;
}
