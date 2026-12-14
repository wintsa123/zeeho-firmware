// 功能：BaseWidget::slots_muteSound：静音切换槽；当前音量非 0（含 -1）时把显示音量置 0 并将原值存入 DAT_021366d0；当前音量为 0 时恢复 DAT_021366d0（负值钳到 0），随后经 vtable+0x484 与 vtable+0x48c 更新显示。
// 名称：slots_muteSound
// 地址：0x107834
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* BaseWidget::slots_muteSound() */

void __thiscall BaseWidget::slots_muteSound(BaseWidget *this)

{
  undefined4 uVar1;
  QDebug *pQVar2;
  int iVar3;
  int iVar4;
  QDebug aQStack_54 [4];
  QDateTime aQStack_50 [4];
  QString aQStack_4c [4];
  QString aQStack_48 [4];
  QString aQStack_44 [4];
  QString aQStack_40 [4];
  undefined4 local_3c;
  undefined4 uStack_38;
  char *local_34;
  char *local_30;
  char *local_2c;

  uVar1 = Api_BtPhone::getCurrentVolume();
  local_3c = 1;
  uStack_38 = 0xfbb;
  local_34 = "../../../baseview/basewidget.cpp";
  local_30 = "void BaseWidget::slots_muteSound()";
  local_2c = "default";
  *(undefined4 *)(this + 0x210) = uVar1;
  QMessageLogger::debug();
  pQVar2 = (QDebug *)QDebug::operator<<(aQStack_54,"[BaseWidget]");
  QDateTime::currentDateTime();
  QString::QString(aQStack_4c,"yyyy-MM-dd hh:mm:ss");
  QDateTime::toString(aQStack_48);
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,aQStack_48);
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0xfbb);
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"slots_muteSound");
  QString::QString(aQStack_44,"===|slots_muteSound: %1");
  QString::arg(aQStack_40,aQStack_44,*(undefined4 *)(this + 0x210),0,10,0x20);
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,aQStack_40);
  QDebug::operator<<(pQVar2,endl);
  QString::~QString(aQStack_40);
  QString::~QString(aQStack_44);
  QString::~QString(aQStack_48);
  QString::~QString(aQStack_4c);
  QDateTime::~QDateTime(aQStack_50);
  QDebug::~QDebug(aQStack_54);
  iVar3 = *(int *)(this + 0x210);
  if ((iVar3 == -1) || (0 < iVar3)) {
    iVar4 = 0;
    DAT_021366d0 = iVar3;
  }
  else {
    if (DAT_021366d0 < 0) {
      DAT_021366d0 = 0;
    }
    iVar4 = DAT_021366d0;
  }
  *(int *)(this + 0x210) = iVar4;
  (**(code **)(**(int **)(this + 0x44) + 0x484))();
  (**(code **)(**(int **)(this + 0x44) + 0x48c))
            (*(int **)(this + 0x44),*(undefined4 *)(this + 0x210));
  return;
}
