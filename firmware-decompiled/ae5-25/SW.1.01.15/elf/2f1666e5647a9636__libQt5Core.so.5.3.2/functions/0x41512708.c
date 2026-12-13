// 功能：功能未能确认；可见对 QString::insert 的调用。
// 名称：FUN_41512708
// 地址：0x41512708
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41512708(QString *param_1,int *param_2)

{
  int iVar1;

  iVar1 = *param_2;
  QString::insert(param_1,0,(QChar *)(iVar1 + *(int *)(iVar1 + 0xc)),*(int *)(iVar1 + 4));
  return;
}
