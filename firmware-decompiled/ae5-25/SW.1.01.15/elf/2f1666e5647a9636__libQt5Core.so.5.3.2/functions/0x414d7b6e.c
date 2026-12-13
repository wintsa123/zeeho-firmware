// 功能：功能未能确认；可见对 QString::toLocal8Bit_helper 的调用。
// 名称：FUN_414d7b6e
// 地址：0x414d7b6e
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

QString * FUN_414d7b6e(QString *param_1,int *param_2)

{
  int iVar1;

  iVar1 = *param_2;
  QString::toLocal8Bit_helper(param_1,(QChar *)(*(int *)(iVar1 + 0xc) + iVar1),*(int *)(iVar1 + 4));
  return param_1;
}
