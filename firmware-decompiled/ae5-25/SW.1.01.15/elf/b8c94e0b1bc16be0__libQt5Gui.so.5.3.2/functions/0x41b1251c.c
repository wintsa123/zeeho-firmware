// 功能：读取 QFontMetrics 的高度。
// 名称：height
// 地址：0x41b1251c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFontMetrics::height() const */

int __thiscall QFontMetrics::height(QFontMetrics *this)

{
  int *piVar1;
  int iVar2;
  int iVar3;

  piVar1 = (int *)QFontPrivate::engineForScript(*(QFontPrivate **)this,2);
  iVar2 = (**(code **)(*piVar1 + 0x78))();
  iVar3 = (**(code **)(*piVar1 + 0x7c))(piVar1);
  return (iVar2 + 0x20 >> 6) + (iVar3 + 0x20 >> 6);
}
