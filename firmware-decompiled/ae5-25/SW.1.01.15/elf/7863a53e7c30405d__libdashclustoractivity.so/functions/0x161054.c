// 功能：开始 MD5 校验槽：界面可见时调用 verifyDownloadMd5FileProgress(0) 重置校验进度并刷新界面。
// 名称：slot_startVerifyDownloadMd5File
// 地址：0x161054
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* Upgrade::slot_startVerifyDownloadMd5File() */

void __thiscall Upgrade::slot_startVerifyDownloadMd5File(Upgrade *this)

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
  uStack_20 = 0x1ba;
  local_1c = "../Menu/Upgrade/upgrade.cpp";
  local_18 = "void Upgrade::slot_startVerifyDownloadMd5File()";
  local_14 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_28,"Upgrade");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,(bool)this[0xcc]);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"slot_startVerifyDownloadMd5File");
  QDebug::operator<<(pQVar1,0x1ba);
  QDebug::~QDebug(aQStack_28);
  iVar2 = QWidget::isVisible((QWidget *)this);
  if ((iVar2 != 0) && (this[0xcc] != (Upgrade)0x0)) {
    *(undefined4 *)(this + 0xa0) = 3;
    verifyDownloadMd5FileProgress(this,0);
    QWidget::update();
  }
  return;
}
