// 功能：实现 minimumTabSizeHint：检查条件或比较数据并返回判断结果；调用 QTabBar::minimumTabSizeHint、FUN_4186dff2、QString::right、QString::QString、QAbstractConcatenable::appendLatin1To，使用字符串 "..."，并访问全局量 LAB_418f790c，按多分支选择处理路径。
// 名称：minimumTabSizeHint
// 地址：0x418f78ca
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTabBar::minimumTabSizeHint(int) const */

int QTabBar::minimumTabSizeHint(int param_1)

{
  int *in_r1;
  int in_r2;
  int iVar1;
  undefined ****ppppuVar2;
  int ****ppppiVar3;
  int iVar4;
  QString *pQVar5;
  undefined ****local_48;
  undefined ****local_44;
  int local_40;
  int ***local_3c;
  undefined ****local_38;
  undefined ****local_34;
  int ****local_30;
  int *local_2c;

  iVar4 = in_r1[1];
  iVar1 = *(int *)(iVar4 + 0x114);
  iVar1 = *(int *)(iVar1 + (*(int *)(iVar1 + 8) + in_r2) * 4 + 0x10);
  local_48 = *(undefined *****)(iVar1 + 8);
  FUN_4186dff2();
  if ((int)local_48[1] < 4) {
    local_30 = (int ****)local_48;
    FUN_4186dff2();
    goto LAB_418f790c;
  }
  local_44 = (undefined ****)&QArrayData::shared_null;
  switch(*(undefined4 *)(iVar4 + 0x138)) {
  case 0:
    ppppiVar3 = (int ****)&local_38;
    pQVar5 = (QString *)&local_34;
    QString::right((int)ppppiVar3);
    QString::QString(pQVar5,(int)local_38[1] + 3,0);
    local_30 = (int ****)((int)local_34 + (int)local_34[3]);
    QAbstractConcatenable::appendLatin1To("...",3,(QChar *)local_30);
    local_30 = (int ****)((int)local_30 + 6);
    FUN_418a7754(ppppiVar3,&local_30);
    ppppuVar2 = local_34;
    local_34 = local_44;
    local_44 = ppppuVar2;
    break;
  case 1:
    ppppiVar3 = &local_3c;
    pQVar5 = (QString *)&local_38;
    QString::left((int)ppppiVar3);
    local_2c = &DAT_41a27e40;
    local_30 = ppppiVar3;
    QString::QString(pQVar5,(int)local_3c[1] + 3,0);
    local_34 = (undefined ****)((int)local_38 + (int)local_38[3]);
    FUN_418faaa2(&local_30,&local_34);
    ppppuVar2 = local_38;
    local_38 = local_44;
    local_44 = ppppuVar2;
    break;
  case 2:
    ppppiVar3 = &local_3c;
    pQVar5 = (QString *)&local_40;
    QString::left((int)ppppiVar3);
    local_2c = &DAT_41a27e40;
    local_30 = ppppiVar3;
    QString::right((int)pQVar5);
    QString::QString((QString *)&local_38,(int)(*local_30)[1] + *(int *)(local_40 + 4) + *local_2c,0
                    );
    local_34 = (undefined ****)((int)local_38 + (int)local_38[3]);
    FUN_418faaa2(&local_30);
    FUN_418a7754(pQVar5,&local_34);
    ppppuVar2 = local_38;
    local_38 = local_44;
    local_44 = ppppuVar2;
    FUN_4186e0ca((QString *)&local_38);
    break;
  case 3:
    QString::operator=((QString *)&local_44,(QString *)&local_48);
  default:
    goto switchD_418f7952_default;
  }
  FUN_4186e0ca(pQVar5);
  FUN_4186e0ca(ppppiVar3);
switchD_418f7952_default:
  local_30 = (int ****)local_44;
  local_44 = (undefined ****)&QArrayData::shared_null;
  FUN_4186e0ca(&local_44);
LAB_418f790c:
  ppppuVar2 = *(undefined *****)(iVar1 + 8);
  *(int *****)(iVar1 + 8) = local_30;
  local_30 = (int ****)ppppuVar2;
  FUN_4186e0ca(&local_30);
  (**(code **)(*in_r1 + 200))(param_1);
  QString::operator=((QString *)(iVar1 + 8),(QString *)&local_48);
  FUN_4186e0ca((QString *)&local_48);
  return param_1;
}
