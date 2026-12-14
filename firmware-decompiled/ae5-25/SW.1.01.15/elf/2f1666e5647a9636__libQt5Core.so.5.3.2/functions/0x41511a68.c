// 功能：实现 split：复制、移动或整理数据；调用 QString::split、indexOf、mid、FUN_414dc9cc、FUN_414d7bdc，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：split
// 地址：0x41511a68
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QString::split(QChar, QString::SplitBehavior, Qt::CaseSensitivity) const */

undefined4 *
QString::split(undefined4 *param_1,QString *param_2,undefined4 param_3,int param_4,
              undefined4 param_5)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  QString *pQStack_24;

  iVar2 = 0;
  *param_1 = QListData::shared_null;
  puVar3 = param_1;
  pQStack_24 = param_2;
  while (iVar1 = indexOf(param_2,param_3,iVar2,param_5,puVar3), iVar1 != -1) {
    if ((iVar2 != iVar1) || (param_4 == 0)) {
      mid((int)&pQStack_24,(int)param_2);
      FUN_414dc9cc(param_1,&pQStack_24);
      FUN_414d7bdc(&pQStack_24);
    }
    iVar2 = iVar1 + 1;
  }
  if ((iVar2 != *(int *)(*(int *)param_2 + 4)) || (param_4 == 0)) {
    mid((int)&pQStack_24,(int)param_2);
    FUN_414dc9cc(param_1,&pQStack_24);
    FUN_414d7bdc(&pQStack_24);
  }
  return param_1;
}
