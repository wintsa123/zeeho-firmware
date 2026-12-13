// 功能：功能未能确认；函数体调用了 FUN_414fdc1c。
// 名称：toLongLong
// 地址：0x414fdce2
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QLocale::toLongLong(QString const&, bool*) const */

void __thiscall QLocale::toLongLong(QLocale *this,QString *param_1,bool *param_2)

{
  int iVar1;

  iVar1 = *(int *)param_1;
  FUN_414fdc1c(**(undefined4 **)this,iVar1 + *(int *)(iVar1 + 0xc),*(undefined4 *)(iVar1 + 4),10,
               param_2,((*(ushort *)(*(undefined4 **)this + 2) ^ 2) & 3) >> 1);
  return;
}
