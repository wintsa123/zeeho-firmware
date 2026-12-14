// 功能：Bin 文件校验完成槽：界面可见时按结果显示校验进度，失败分别调用 slot_vertifyFailed 或 slot_conditionFailed。
// 名称：slot_finishedVerifyPackBinFile
// 地址：0x161b54
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* Upgrade::slot_finishedVerifyPackBinFile(int) */

void __thiscall Upgrade::slot_finishedVerifyPackBinFile(Upgrade *this,int param_1)

{
  QDebug *pQVar1;
  int iVar2;
  QDebug aQStack_28 [4];
  undefined4 local_24;
  undefined4 uStack_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  local_24 = 1;
  uStack_20 = 0x20f;
  local_1c = "../Menu/Upgrade/upgrade.cpp";
  local_18 = "void Upgrade::slot_finishedVerifyPackBinFile(int)";
  local_14 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_28,"Upgrade");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,param_1);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,(bool)this[0xcc]);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"slot_finishedVerifyPackBinFile");
  QDebug::operator<<(pQVar1,0x20f);
  QDebug::~QDebug(aQStack_28);
  iVar2 = QWidget::isVisible((QWidget *)this);
  if (iVar2 != 0) {
    if (param_1 == 1) {
      if (this[0xcc] != (Upgrade)0x0) {
        *(undefined4 *)(this + 0xa0) = 5;
        verifyPackBinFileProgress(this,100);
        QWidget::update();
      }
    }
    else if (param_1 == 3) {
      slot_vertifyFailed(this);
    }
    else if (param_1 - 5U < 4) {
      slot_conditionFailed(this);
    }
  }
  return;
}
