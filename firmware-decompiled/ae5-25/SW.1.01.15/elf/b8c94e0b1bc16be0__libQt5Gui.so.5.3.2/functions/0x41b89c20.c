// 功能：QPainter：设置 ClipRect。
// 名称：setClipRect
// 地址：0x41b89c20
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPainter::setClipRect(QRect const&, Qt::ClipOperation) */

void __thiscall QPainter::setClipRect(QPainter *this,undefined4 *param_1,uint param_3)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 local_84;
  undefined4 uStack_80;
  char *local_7c;
  char *local_78;
  char *local_74;
  uint local_54;
  QPainterPath aQStack_50 [4];
  QRegion aQStack_4c [4];
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;

  iVar3 = *(int *)this;
  if (*(int *)(iVar3 + 0x58) == 0) {
    local_84 = 1;
    uStack_80 = 0xae0;
    local_7c = "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/gui/painting/qpainter.cpp";
    local_78 = "void QPainter::setClipRect(const QRect&, Qt::ClipOperation)";
    local_74 = "default";
    QMessageLogger::warning((char *)&local_84,"QPainter::setClipRect: Painter not active");
  }
  else {
    iVar4 = *(int *)(iVar3 + 8);
    if ((-1 < (int)((uint)*(byte *)(iVar4 + 0xe8) << 0x1d)) && (param_3 != 0)) {
      param_3 = 1;
    }
    piVar1 = *(int **)(iVar3 + 0x60);
    if (piVar1 == (int *)0x0) {
      if ((*(int *)(iVar4 + 0x34) == 0) && (param_3 == 2)) {
        param_3 = 1;
      }
      QRegion::QRegion((QRegion *)&local_84,param_1,0);
      uVar2 = *(undefined4 *)(iVar4 + 0x2c);
      *(undefined4 *)(iVar4 + 0x2c) = local_84;
      local_84 = uVar2;
      QRegion::~QRegion((QRegion *)&local_84);
      iVar4 = *(int *)(iVar3 + 8);
      *(uint *)(iVar4 + 0x34) = param_3;
      if (param_3 < 2) {
        FUN_41b8ee40(iVar4 + 0x3c);
      }
      iVar4 = *(int *)(iVar3 + 8);
      local_84 = 2;
      FUN_41aee078(&uStack_80,iVar4 + 0x6c);
      local_54 = param_3;
      QPainterPath::QPainterPath(aQStack_50);
      QRegion::QRegion(aQStack_4c);
      local_48 = *param_1;
      uStack_44 = param_1[1];
      uStack_40 = param_1[2];
      uStack_3c = param_1[3];
      local_38 = 0;
      local_34 = 0;
      local_30 = 0;
      local_2c = 0;
      FUN_41b8eff2(iVar4 + 0x3c,(QRegion *)&local_84);
      FUN_41b8edec((QRegion *)&local_84);
      iVar4 = *(int *)(iVar3 + 8);
      *(byte *)(iVar4 + 0xe8) = *(byte *)(iVar4 + 0xe8) | 4;
      *(uint *)(iVar4 + 4) = *(uint *)(iVar4 + 4) | 0x880;
      FUN_41b88ca8(iVar3);
    }
    else {
      *(byte *)(iVar4 + 0xe8) = *(byte *)(iVar4 + 0xe8) | 4;
      (**(code **)(*piVar1 + 0x6c))(piVar1,param_1,param_3);
      if (param_3 < 2) {
        FUN_41b8ee40(*(int *)(iVar3 + 8) + 0x3c);
      }
      iVar4 = *(int *)(iVar3 + 8);
      local_84 = 2;
      FUN_41aee078(&uStack_80,iVar4 + 0x6c);
      local_54 = param_3;
      QPainterPath::QPainterPath(aQStack_50);
      QRegion::QRegion(aQStack_4c);
      local_48 = *param_1;
      uStack_44 = param_1[1];
      uStack_40 = param_1[2];
      uStack_3c = param_1[3];
      local_38 = 0;
      local_34 = 0;
      local_30 = 0;
      local_2c = 0;
      FUN_41b8eff2(iVar4 + 0x3c,(QRegion *)&local_84);
      FUN_41b8edec((QRegion *)&local_84);
      *(uint *)(*(int *)(iVar3 + 8) + 0x34) = param_3;
    }
  }
  return;
}
