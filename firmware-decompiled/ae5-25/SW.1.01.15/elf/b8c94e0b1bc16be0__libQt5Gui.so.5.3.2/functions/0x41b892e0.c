// 功能：实现 restore：处理相关业务逻辑；调用 QPainter::restore、FUN_41b8f030、FUN_41b8f19c、QPainterPath::QPainterPath、QPainterPath::~QPainterPath，使用字符串 "QPainter::restore: Unbalanced save/restore"，根据条件分支处理，包含循环遍历。
// 名称：restore
// 地址：0x41b892e0
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPainter::restore() */

void __thiscall QPainter::restore(QPainter *this)

{
  int *piVar1;
  char *pcVar2;
  uint uVar3;
  uint *puVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  int local_3c [2];
  char *local_34;
  char *local_30;
  char *local_2c;

  iVar8 = *(int *)this;
  puVar4 = *(uint **)(iVar8 + 0xc);
  if ((int)puVar4[1] < 2) {
    local_3c[1] = 0x649;
    pcVar2 = "QPainter::restore: Unbalanced save/restore";
  }
  else {
    if (*(int *)(iVar8 + 0x58) != 0) {
      piVar7 = *(int **)(iVar8 + 8);
      uVar3 = puVar4[1] - 1;
      if (*puVar4 < 2) {
        puVar4[1] = uVar3;
      }
      else {
        FUN_41b8f030(iVar8 + 0xc,uVar3,puVar4[2] & 0x7fffffff,0);
      }
      piVar1 = (int *)FUN_41b8f19c(iVar8 + 0xc);
      iVar5 = *piVar1;
      *(byte *)(iVar8 + 0x40) = *(byte *)(iVar8 + 0x40) & 0xfe;
      *(int *)(iVar8 + 8) = iVar5;
      if (*(int *)(iVar8 + 0x60) == 0) {
        iVar5 = *(int *)(iVar5 + 0x3c);
        if ((*(int *)(iVar5 + 0xc) != *(int *)(iVar5 + 8)) && ((piVar7[0x40] & 0x180U) != 0)) {
          piVar7[0xd] = 0;
          piVar7[1] = 0x100;
          QPainterPath::QPainterPath((QPainterPath *)local_3c);
          iVar5 = piVar7[0xc];
          piVar7[0xc] = local_3c[0];
          local_3c[0] = iVar5;
          QPainterPath::~QPainterPath((QPainterPath *)local_3c);
          (**(code **)(**(int **)(iVar8 + 0x58) + 0x10))(*(int **)(iVar8 + 0x58),piVar7 + 1);
          iVar5 = 0;
          while( true ) {
            iVar6 = *(int *)(iVar8 + 8);
            if (*(int *)(*(int *)(iVar6 + 0x3c) + 0xc) - *(int *)(*(int *)(iVar6 + 0x3c) + 8) <=
                iVar5) break;
            piVar1 = (int *)FUN_41b8ee32(iVar6 + 0x3c,iVar5);
            QTransform::operator=((QTransform *)(piVar7 + 0x1b),(QTransform *)(piVar1 + 1));
            QTransform::operator*=
                      ((QTransform *)(piVar7 + 0x1b),(QTransform *)(*(int *)(iVar8 + 8) + 0x98));
            piVar7[0xd] = piVar1[0xc];
            if (*piVar1 == 2) {
              piVar7[1] = 0xc0;
              QRegion::QRegion((QRegion *)local_3c,piVar1 + 0xf,0);
              iVar6 = piVar7[0xb];
              piVar7[0xb] = local_3c[0];
              local_3c[0] = iVar6;
              QRegion::~QRegion((QRegion *)local_3c);
            }
            else if (*piVar1 == 0) {
              piVar7[1] = 0xc0;
              QRegion::operator=((QRegion *)(piVar7 + 0xb),(QRegion *)(piVar1 + 0xe));
            }
            else {
              piVar7[1] = 0x140;
              QPainterPath::operator=((QPainterPath *)(piVar7 + 0xc),(QPainterPath *)(piVar1 + 0xd))
              ;
            }
            iVar5 = iVar5 + 1;
            (**(code **)(**(int **)(iVar8 + 0x58) + 0x10))(*(int **)(iVar8 + 0x58),piVar7 + 1);
          }
          *(uint *)(iVar6 + 4) = *(uint *)(iVar6 + 4) & 0xfffffe7f;
          piVar7[0x40] = piVar7[0x40] & 0xfffffe7fU | 0x40;
        }
        FUN_41b88ca8(iVar8,*(undefined4 *)(iVar8 + 8));
      }
      else {
        FUN_41b86324(iVar8);
        (**(code **)(**(int **)(iVar8 + 0x60) + 0xb4))
                  (*(int **)(iVar8 + 0x60),*(undefined4 *)(iVar8 + 8));
      }
      if (piVar7 == (int *)0x0) {
        return;
      }
      (**(code **)(*piVar7 + 4))(piVar7);
      return;
    }
    local_3c[1] = 0x64c;
    pcVar2 = "QPainter::restore: Painter not active";
  }
  local_2c = "default";
  local_30 = "void QPainter::restore()";
  local_34 = "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/gui/painting/qpainter.cpp";
  local_3c[0] = 1;
  QMessageLogger::warning((char *)local_3c,pcVar2);
  return;
}
