// 功能：功能未能确认；可见对 __aeabi_idiv、QMessageLogger::debug 的调用。
// 名称：refreshIconGrid
// 地址：0x41e9db38
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* IconGrid::refreshIconGrid(QSize const&) */

void __thiscall IconGrid::refreshIconGrid(IconGrid *this,QSize *param_1)

{
  int iVar1;
  QDebug *pQVar2;
  QDebug aQStack_30 [4];
  undefined4 local_2c;
  undefined4 uStack_28;
  char *local_24;
  char *local_20;
  char *local_1c;

  iVar1 = __aeabi_idiv((*(int *)(*(int *)(this + 0x38) + 0xc) - *(int *)(*(int *)(this + 0x38) + 8))
                       + *(int *)(this + 0x28) + -1);
  local_2c = 1;
  uStack_28 = 0x78;
  local_24 = "base/gridwidget.cpp";
  local_20 = "void IconGrid::refreshIconGrid(const QSize&)";
  local_1c = "default";
  QMessageLogger::debug();
  pQVar2 = (QDebug *)QDebug::operator<<(aQStack_30,"[QT]");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[IconGrid]");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"refreshIconGrid");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0x78);
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,iVar1);
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,*(int *)(this + 0x1c));
  QDebug::operator<<(pQVar2,*(int *)(this + 0x18));
  QDebug::~QDebug(aQStack_30);
  reSizeBackground(this,iVar1,param_1);
  if (iVar1 <= *(int *)(this + 0x18)) {
    *(int *)(this + 0x18) = iVar1 + -1;
  }
  reposWidgets(this,(QList *)(this + 0x38));
  changeToPage(this,*(int *)(this + 0x18));
  return;
}
