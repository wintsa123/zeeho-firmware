// 功能：实现 clipBoundingRect：处理相关业务逻辑；调用 QPainter::clipBoundingRect、QMessageLogger::warning、FUN_41b8ee32、FUN_41afc2d0、QRegion::boundingRect，使用字符串 "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qt…"，并访问全局量 LAB_41b87d28，根据条件分支处理。
// 名称：clipBoundingRect
// 地址：0x41b87c8a
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPainter::clipBoundingRect() const */

int __thiscall QPainter::clipBoundingRect(QPainter *this)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 extraout_s0;
  int extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 extraout_s1;
  int extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s2;
  int extraout_s2_00;
  undefined4 extraout_s2_01;
  undefined4 extraout_s3;
  int extraout_s3_00;
  undefined4 extraout_s3_01;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 local_7c;
  undefined4 uStack_78;
  undefined4 local_74;
  undefined4 local_70;
  int local_6c;
  int iStack_68;
  int local_64;
  int local_60;
  int aiStack_5c [4];
  int local_4c;
  int local_48;
  char *local_44;
  char *local_40;
  char *local_3c;

  iVar5 = *(int *)this;
  if (*(int *)(iVar5 + 0x58) == 0) {
    local_4c = 1;
    local_48 = 0xa73;
    local_44 = "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/gui/painting/qpainter.cpp";
    local_40 = "QRectF QPainter::clipBoundingRect() const";
    local_3c = "default";
    QMessageLogger::warning((char *)&local_4c,"QPainter::clipBoundingRect: Painter not active");
    local_4c = 0;
  }
  else {
    uVar6 = 0;
    uVar7 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uVar8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uVar9 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    local_7c = 0;
    uStack_78 = uVar7;
    local_74 = uVar8;
    local_70 = uVar9;
    for (iVar4 = 0; iVar3 = *(int *)(*(int *)(iVar5 + 8) + 0x3c),
        iVar4 < *(int *)(iVar3 + 0xc) - *(int *)(iVar3 + 8); iVar4 = iVar4 + 1) {
      local_6c = uVar6;
      iStack_68 = uVar7;
      local_64 = uVar8;
      local_60 = uVar9;
      piVar1 = (int *)FUN_41b8ee32(*(int *)(iVar5 + 8) + 0x3c,iVar4);
      iVar3 = *piVar1;
      if (iVar3 == 2) {
        piVar2 = piVar1 + 0xf;
LAB_41b87d28:
        FUN_41afc2d0(&local_4c,piVar2);
        local_6c = local_4c;
        iStack_68 = local_48;
        local_64 = (int)local_44;
        local_60 = (int)local_40;
      }
      else if (iVar3 == 3) {
        local_6c = piVar1[0x13];
        iStack_68 = piVar1[0x14];
        local_64 = piVar1[0x15];
        local_60 = piVar1[0x16];
      }
      else {
        if (iVar3 == 0) {
          QRegion::boundingRect();
          piVar2 = aiStack_5c;
          goto LAB_41b87d28;
        }
        QPainterPath::boundingRect((QPainterPath *)(piVar1 + 0xd));
        local_6c = extraout_s0_00;
        iStack_68 = extraout_s1_00;
        local_64 = extraout_s2_00;
        local_60 = extraout_s3_00;
      }
      QTransform::mapRect((QTransform *)(piVar1 + 1),(QRectF *)&local_6c);
      local_6c = extraout_s0;
      iStack_68 = extraout_s1;
      local_64 = extraout_s2;
      local_60 = extraout_s3;
      if (iVar4 == 0) {
        local_7c = extraout_s0;
        uStack_78 = extraout_s1;
        local_74 = extraout_s2;
        local_70 = extraout_s3;
      }
      else if (piVar1[0xc] == 2) {
        QRectF::operator&((QRectF *)&local_7c,(QRectF *)&local_6c);
        local_7c = extraout_s0_01;
        uStack_78 = extraout_s1_01;
        local_74 = extraout_s2_01;
        local_70 = extraout_s3_01;
      }
    }
    if (-1 < (int)((uint)*(byte *)(iVar5 + 0x40) << 0x1f)) {
      FUN_41b864e2(*(undefined4 *)this);
    }
    local_4c = QTransform::mapRect((QTransform *)(iVar5 + 0x14),(QRectF *)&local_7c);
  }
  return local_4c;
}
