// 功能：DisplayControlPrivate：设置 DisplayRect。
// 名称：setDisplayRect
// 地址：0x3ab24
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* DisplayControlPrivate::setDisplayRect(QRect const&) */

void __thiscall DisplayControlPrivate::setDisplayRect(DisplayControlPrivate *this,QRect *param_1)

{
  QDebug *pQVar1;
  QDebug *pQVar2;
  int iVar3;
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  QDebug aQStack_40 [4];
  int local_3c;
  int local_38;
  uint local_34;
  uint local_30;
  undefined4 local_2c;
  undefined4 uStack_28;
  char *local_24;
  char *local_20;
  char *local_1c;

  rectFromQtToDisplay(&local_50,this,*(undefined4 *)param_1,*(undefined4 *)(param_1 + 4),
                      *(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc));
  *(undefined4 *)(this + 0xc) = local_50;
  *(undefined4 *)(this + 0x10) = uStack_4c;
  *(undefined4 *)(this + 0x14) = uStack_48;
  *(undefined4 *)(this + 0x18) = uStack_44;
  if (this[0x3c] == (DisplayControlPrivate)0x0) {
    local_3c = *(int *)param_1;
    local_38 = *(int *)(param_1 + 4);
    pQVar1 = aQStack_40;
    local_34 = (*(int *)(param_1 + 8) - local_3c) + 1;
    local_30 = (*(int *)(param_1 + 0xc) - local_38) + 1;
    local_2c = 1;
    uStack_28 = 0x7f;
    local_24 = "dispctrl/displaycontrol.cpp";
    local_20 = "void DisplayControlPrivate::setDisplayRect(const QRect&)";
    local_1c = "default";
    QMessageLogger::debug();
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar1,"[QT]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[DisplayControl]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"display rect");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,local_3c);
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,local_38);
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,local_34);
    QDebug::operator<<(pQVar2,local_30);
    QDebug::~QDebug(pQVar1);
    iVar3 = (**(code **)(**(int **)(this + 8) + 8))(*(int **)(this + 8),1,(QDebug *)&local_3c);
    if (iVar3 == 0) {
      return;
    }
    local_2c = 1;
    uStack_28 = 0x83;
    local_24 = "dispctrl/displaycontrol.cpp";
    local_20 = "void DisplayControlPrivate::setDisplayRect(const QRect&)";
    local_1c = "default";
    QMessageLogger::debug();
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar1,"[QT]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[Error]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[DisplayControl]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"line:");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0x83);
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"setDisplayRect");
    QDebug::operator<<(pQVar2,iVar3);
  }
  else {
    local_2c = 1;
    uStack_28 = 0x78;
    local_24 = "dispctrl/displaycontrol.cpp";
    local_20 = "void DisplayControlPrivate::setDisplayRect(const QRect&)";
    local_1c = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<((QDebug *)&local_3c,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[DisplayControl]");
    QDebug::operator<<(pQVar1,"don\'t change rect because in fullscreen mode");
    pQVar1 = (QDebug *)&local_3c;
  }
  QDebug::~QDebug(pQVar1);
  return;
}
