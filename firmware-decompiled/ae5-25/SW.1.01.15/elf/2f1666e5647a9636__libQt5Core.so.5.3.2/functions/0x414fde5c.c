// 功能：实现 toULongLong：处理相关业务逻辑；调用 QLocale::toULongLong、FUN_414fdd9a，返回处理结果。
// 名称：toULongLong
// 地址：0x414fde5c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QLocale::toULongLong(QString const&, bool*) const */

void __thiscall QLocale::toULongLong(QLocale *this,QString *param_1,bool *param_2)

{
  int iVar1;

  iVar1 = *(int *)param_1;
  FUN_414fdd9a(**(undefined4 **)this,iVar1 + *(int *)(iVar1 + 0xc),*(undefined4 *)(iVar1 + 4),10,
               param_2,((*(ushort *)(*(undefined4 **)this + 2) ^ 2) & 3) >> 1);
  return;
}
