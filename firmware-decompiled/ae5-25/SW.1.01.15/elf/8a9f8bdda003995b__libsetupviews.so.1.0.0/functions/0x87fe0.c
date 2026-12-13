// 功能：Parklines：保存 Pos。
// 名称：savePos
// 地址：0x87fe0
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* Parklines::savePos(QPoint*) */

void __thiscall Parklines::savePos(Parklines *this,QPoint *param_1)

{
  int iVar1;
  QDebug *pQVar2;
  int *piVar3;
  int iVar4;
  QDebug *this_00;
  QDebug aQStack_60 [4];
  undefined4 local_5c;
  undefined4 uStack_58;
  char *local_54;
  char *local_50;
  char *local_4c;
  int local_48 [2];
  char *local_40;
  char *local_3c;
  char *local_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 uStack_2c;

  if ((*(int *)(this + 0x30) == 0) || (*(int *)(this + 0x2c) < 0)) {
    local_48[0] = 1;
    local_48[1] = 0x111;
    this_00 = (QDebug *)&local_5c;
    local_40 = "src/extendedview/setupparkline.cpp";
    local_3c = "void Parklines::savePos(QPoint*)";
    local_38 = "default";
    QMessageLogger::debug();
    pQVar2 = (QDebug *)QDebug::operator<<(this_00,"[QT]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[parkline]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"\x1b[31m");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"\x1b[1m");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[Err]savelen:");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,*(int *)(this + 0x30));
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"saveOffset");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,*(int *)(this + 0x2c));
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"do not save.");
    QDebug::operator<<(pQVar2,"\x1b[0m \x1b[2m");
  }
  else {
    local_48[1] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    local_40 = *(char **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    local_3c = *(char **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    iVar4 = 0;
    local_48[0] = 0;
    local_38 = (char *)0x0;
    local_30 = 0;
    piVar3 = local_48;
    uStack_34 = local_48[1];
    uStack_2c = local_48[1];
    do {
      *piVar3 = *(int *)(param_1 + iVar4 * 8);
      iVar1 = iVar4 * 8;
      iVar4 = iVar4 + 1;
      piVar3[1] = *(int *)(param_1 + iVar1 + 4) + 0x58;
      piVar3 = piVar3 + 2;
    } while (iVar4 != 4);
    local_5c = 1;
    uStack_58 = 0x11d;
    this_00 = aQStack_60;
    local_54 = "src/extendedview/setupparkline.cpp";
    local_50 = "void Parklines::savePos(QPoint*)";
    local_4c = "default";
    QMessageLogger::debug();
    QDebug::operator<<(this_00,"save data");
    QDebug::~QDebug(this_00);
    iVar4 = 0;
    piVar3 = local_48;
    do {
      local_5c = 1;
      uStack_58 = 0x11d;
      local_4c = "default";
      local_54 = "src/extendedview/setupparkline.cpp";
      local_50 = "void Parklines::savePos(QPoint*)";
      QMessageLogger::debug();
      QDebug::operator<<(this_00,*piVar3);
      iVar4 = iVar4 + 1;
      QDebug::~QDebug(this_00);
      piVar3 = piVar3 + 1;
    } while (iVar4 != 8);
    iVar4 = *(int *)(this + 0x30);
    if (iVar4 < 0) {
      iVar4 = iVar4 + 7;
    }
    iVar4 = VendorDataControl::saveVendorDataInt(local_48,8,*(int *)(this + 0x2c),iVar4 >> 3);
    if (iVar4 == 0) {
      return;
    }
    local_5c = 1;
    uStack_58 = 0x120;
    local_54 = "src/extendedview/setupparkline.cpp";
    local_50 = "void Parklines::savePos(QPoint*)";
    local_4c = "default";
    QMessageLogger::debug();
    pQVar2 = (QDebug *)QDebug::operator<<(this_00,"[QT]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[parkline]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"\x1b[31m");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"\x1b[1m");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"save data error");
    QDebug::operator<<(pQVar2,"\x1b[0m \x1b[2m");
  }
  QDebug::~QDebug(this_00);
  return;
}
