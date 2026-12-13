// 功能：QUrl：设置 Fragment。
// 名称：setFragment
// 地址：0x415659f8
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QUrl::setFragment(QString const&, QUrl::ParsingMode) */

void __thiscall QUrl::setFragment(QUrl *this,int *param_1,int param_3)

{
  int iVar1;
  QUrl *pQVar2;
  int *local_1c;

  pQVar2 = this;
  local_1c = param_1;
  detach(this);
  FUN_415641c2(*(int *)this + 0x24);
  local_1c = (int *)*param_1;
  FUN_414d5462();
  if (param_3 == 2) {
    FUN_415642d8(&local_1c);
    param_3 = 0;
  }
  FUN_4156719c(*(undefined4 *)this,&local_1c,0,local_1c[1],pQVar2);
  if ((undefined1 *)*param_1 == QArrayData::shared_null) {
    *(byte *)(*(int *)this + 0x28) = *(byte *)(*(int *)this + 0x28) & 0x7f;
  }
  else if ((param_3 == 1) && (iVar1 = FUN_41566944(*(undefined4 *)this,0x80,param_1), iVar1 == 0)) {
    QString::clear();
  }
  FUN_414d7bdc(&local_1c);
  return;
}
