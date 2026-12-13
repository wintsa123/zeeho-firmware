// 功能：功能未能确认；可见对 QMessageLogger::debug、QDebug 的调用。
// 名称：clickDeleteBtn
// 地址：0x41ea578c
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* ComPassWord::clickDeleteBtn() */

void __thiscall ComPassWord::clickDeleteBtn(ComPassWord *this)

{
  QDebug *pQVar1;
  int iVar2;
  QDebug aQStack_30 [4];
  undefined4 local_2c;
  undefined4 uStack_28;
  char *local_24;
  char *local_20;
  char *local_1c;

  local_2c = 1;
  uStack_28 = 0x5b;
  local_24 = "dialog/compassword.cpp";
  local_20 = "void ComPassWord::clickDeleteBtn()";
  local_1c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_30,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[ComPassWord]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"clickDeleteBtn");
  QDebug::operator<<(pQVar1,0x5b);
  QDebug::~QDebug(aQStack_30);
  if (0 < *(int *)(this + 0x24)) {
    iVar2 = *(int *)(this + 0x24) + -1;
    *(int *)(this + 0x24) = iVar2;
    *(int *)(this + 0x28) = *(int *)(this + 0x28) / 10;
    updateDispaly(this,iVar2);
  }
  return;
}
