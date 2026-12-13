// 功能：QUrl：设置 Path。
// 名称：setPath
// 地址：0x41565a8c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QUrl::setPath(QString const&, QUrl::ParsingMode) */

void __thiscall QUrl::setPath(QUrl *this,QUrl *param_1,int param_3)

{
  QUrl *pQVar1;
  int iVar2;
  QUrl *local_20;
  QUrl *pQStack_1c;

  local_20 = this;
  pQStack_1c = param_1;
  detach(this);
  FUN_415641c2(*(int *)this + 0x24);
  local_20 = *(QUrl **)param_1;
  FUN_414d5462();
  if (param_3 == 2) {
    FUN_415642d8(&local_20);
    param_3 = 0;
  }
  FUN_41550428(&pQStack_1c,&local_20,0);
  pQVar1 = local_20;
  local_20 = pQStack_1c;
  pQStack_1c = pQVar1;
  FUN_414d7bdc(&pQStack_1c);
  FUN_41566b40(*(undefined4 *)this,&local_20,0,*(undefined4 *)(local_20 + 4));
  if ((param_3 == 1) && (iVar2 = FUN_41566944(*(undefined4 *)this,0x20,param_1), iVar2 == 0)) {
    QString::clear();
  }
  FUN_414d7bdc(&local_20);
  return;
}
