// 功能：Parklines：读取 Pos。
// 名称：readPos
// 地址：0x87e08
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* Parklines::readPos(QPoint*) */

void __thiscall Parklines::readPos(Parklines *this,QPoint *param_1)

{
  QDebug *pQVar1;
  int iVar2;
  undefined4 uVar3;
  QPoint *pQVar4;
  int local_6c;
  int local_68;
  QDebug aQStack_64 [4];
  QDebug aQStack_60 [4];
  undefined4 local_5c;
  undefined4 uStack_58;
  char *local_54;
  char *local_50;
  char *local_4c;
  int local_48;
  int iStack_44;
  char *local_40;
  char *local_3c;
  char *local_38;
  int iStack_34;
  undefined4 local_30;
  int iStack_2c;

  if (param_1 == (QPoint *)0x0) {
    local_48 = 1;
    iStack_44 = 0xef;
    local_40 = "src/extendedview/setupparkline.cpp";
    local_3c = "void Parklines::readPos(QPoint*)";
    local_38 = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<((QDebug *)&local_5c,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[parkline]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"\x1b[31m");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"\x1b[1m");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"input parameter error,data is NULL");
    QDebug::operator<<(pQVar1,"\x1b[0m \x1b[2m");
    QDebug::~QDebug((QDebug *)&local_5c);
  }
  else {
    local_6c = 0;
    local_68 = 0;
    iVar2 = VendorDataControl::getVendorPosOffset(1,&local_6c,&local_68);
    if (iVar2 == 0) {
      iStack_44 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      local_40 = *(char **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      local_3c = *(char **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      *(int *)(this + 0x30) = local_68;
      iVar2 = local_68;
      if (local_68 < 0) {
        iVar2 = local_68 + 7;
      }
      *(int *)(this + 0x2c) = local_6c;
      local_48 = 0;
      local_38 = (char *)0x0;
      local_30 = 0;
      iStack_34 = iStack_44;
      iStack_2c = iStack_44;
      iVar2 = VendorDataControl::readVendorDataInt(&local_48,8,local_6c,iVar2 >> 3);
      if (iVar2 == 0) {
        *(int *)param_1 = local_48;
        *(int *)(param_1 + 4) = iStack_44 + -0x58;
        *(char **)(param_1 + 8) = local_40;
        *(int *)(param_1 + 0xc) = (int)local_3c + -0x58;
        *(char **)(param_1 + 0x10) = local_38;
        *(int *)(param_1 + 0x14) = iStack_34 + -0x58;
        iVar2 = iStack_2c + -0x58;
        uVar3 = local_30;
      }
      else {
        *(undefined4 *)param_1 = 200;
        *(undefined4 *)(param_1 + 4) = 0xfa;
        iVar2 = 400;
        *(undefined4 *)(param_1 + 0x10) = 600;
        *(undefined4 *)(param_1 + 0x14) = 0xfa;
        uVar3 = 700;
        *(undefined4 *)(param_1 + 8) = 100;
        *(undefined4 *)(param_1 + 0xc) = 400;
      }
      *(undefined4 *)(param_1 + 0x18) = uVar3;
      *(int *)(param_1 + 0x1c) = iVar2;
      local_5c = 1;
      uStack_58 = 0x108;
      local_54 = "src/extendedview/setupparkline.cpp";
      local_50 = "void Parklines::readPos(QPoint*)";
      local_4c = "default";
      QMessageLogger::debug();
      pQVar1 = (QDebug *)QDebug::operator<<(aQStack_60,"read point");
      QDebug::operator<<(pQVar1,4);
      QDebug::~QDebug(aQStack_60);
      pQVar4 = param_1 + 0x20;
      do {
        local_5c = 1;
        uStack_58 = 0x108;
        local_54 = "src/extendedview/setupparkline.cpp";
        local_50 = "void Parklines::readPos(QPoint*)";
        local_4c = "default";
        QMessageLogger::debug();
        ::operator<<(aQStack_60,aQStack_64,param_1);
        param_1 = param_1 + 8;
        QDebug::~QDebug(aQStack_60);
        QDebug::~QDebug(aQStack_64);
      } while (param_1 != pQVar4);
    }
  }
  return;
}
