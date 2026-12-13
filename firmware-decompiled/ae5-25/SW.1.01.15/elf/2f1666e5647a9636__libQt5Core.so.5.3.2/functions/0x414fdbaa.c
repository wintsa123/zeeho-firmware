// 功能：功能未能确认；函数体调用了 FUN_414fdb48。
// 名称：toDouble
// 地址：0x414fdbaa
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QLocale::toDouble(QString const&, bool*) const */

void __thiscall QLocale::toDouble(QLocale *this,QString *param_1,bool *param_2)

{
  int iVar1;

  iVar1 = *(int *)param_1;
  FUN_414fdb48(**(undefined4 **)this,iVar1 + *(int *)(iVar1 + 0xc),*(undefined4 *)(iVar1 + 4),
               param_2,((*(ushort *)(*(undefined4 **)this + 2) ^ 2) & 3) >> 1,param_1,param_2);
  return;
}
