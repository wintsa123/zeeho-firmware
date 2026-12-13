// 功能：功能未能确认；可见对 QString::QString 的调用。
// 名称：FUN_415b188c
// 地址：0x415b188c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

QString * FUN_415b188c(QString *param_1,undefined4 *param_2)

{
  int iVar1;
  QString *pQVar2;
  undefined4 *local_14;

  pQVar2 = param_1;
  local_14 = param_2;
  iVar1 = FUN_415988a0(*param_2);
  QString::QString(param_1,*(int *)(*(int *)param_2[1] + 4) + iVar1,0,*(int *)param_2[1],pQVar2);
  local_14 = (undefined4 *)(*(int *)param_1 + *(int *)(*(int *)param_1 + 0xc));
  FUN_415b183e(*param_2,&local_14);
  FUN_414dac68(param_2[1],&local_14);
  return param_1;
}
