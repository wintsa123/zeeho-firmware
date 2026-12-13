// 功能：功能未能确认；可见对 QString::left、QString::QString 的调用。
// 名称：FUN_415737c8
// 地址：0x415737c8
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

QString * FUN_415737c8(QString *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;

  FUN_4157376a(param_2);
  iVar2 = (int)*(short *)(param_2 + 8);
  if (iVar2 + 1 == 0) {
    uVar1 = 0x2e;
  }
  else {
    if (iVar2 != 0) {
      QString::left((int)param_1);
      return param_1;
    }
    uVar1 = 0x2f;
  }
  QString::QString(param_1,uVar1,iVar2,iVar2 + 1,param_4);
  return param_1;
}
