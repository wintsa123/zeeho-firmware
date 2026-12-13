// 功能：功能未能确认；可见对 QString::insert 的调用。
// 名称：FUN_4156b3fa
// 地址：0x4156b3fa
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

QString * FUN_4156b3fa(QString *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  FUN_4156b390(param_1,param_3,param_3,param_4,param_4);
  iVar1 = *(int *)(param_2 + 0x58);
  QString::insert(param_1,0,(QChar *)(iVar1 + *(int *)(iVar1 + 0xc)),*(int *)(iVar1 + 4));
  return param_1;
}
