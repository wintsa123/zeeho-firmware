// 功能：构造 QIcon 对象。
// 名称：QIcon
// 地址：0x41b00340
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QIcon::QIcon(QIcon const&) */

QIcon * __thiscall QIcon::QIcon(QIcon *this,QIcon *param_1)

{
  int iVar1;

  iVar1 = *(int *)param_1;
  *(int *)this = iVar1;
  if (iVar1 != 0) {
    FUN_41ade9bc(iVar1 + 4);
  }
  return this;
}
