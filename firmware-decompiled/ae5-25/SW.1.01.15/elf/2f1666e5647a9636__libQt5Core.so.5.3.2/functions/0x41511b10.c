// 功能：功能未能确认；可见对 QRegExp::QRegExp、QRegExp::indexIn 的调用。
// 名称：split
// 地址：0x41511b10
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QString::split(QRegExp const&, QString::SplitBehavior) const */

undefined4 * QString::split(undefined4 *param_1,int *param_2,QRegExp *param_3,int param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined4 *puStack_30;
  int *piStack_2c;
  QRegExp *pQStack_28;

  puStack_30 = param_1;
  piStack_2c = param_2;
  pQStack_28 = param_3;
  QRegExp::QRegExp((QRegExp *)&puStack_30,param_3);
  uVar3 = 0;
  iVar4 = 0;
  *param_1 = QListData::shared_null;
  while (iVar1 = QRegExp::indexIn((QRegExp *)&puStack_30,param_2,uVar3 + iVar4,0), iVar1 != -1) {
    iVar2 = QRegExp::matchedLength((QRegExp *)&puStack_30);
    if ((iVar4 != iVar1) || (param_4 == 0)) {
      mid((int)&piStack_2c,(int)param_2);
      FUN_414dc9cc(param_1,&piStack_2c);
      FUN_414d7bdc(&piStack_2c);
    }
    iVar4 = iVar1 + iVar2;
    uVar3 = (uint)(iVar2 == 0);
  }
  if ((iVar4 != *(int *)(*param_2 + 4)) || (param_4 == 0)) {
    mid((int)&piStack_2c,(int)param_2);
    FUN_414dc9cc(param_1,&piStack_2c);
    FUN_414d7bdc(&piStack_2c);
  }
  QRegExp::~QRegExp((QRegExp *)&puStack_30);
  return param_1;
}
