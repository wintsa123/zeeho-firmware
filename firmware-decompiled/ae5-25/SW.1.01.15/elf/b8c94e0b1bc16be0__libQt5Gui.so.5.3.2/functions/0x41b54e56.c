// 功能：构造 QSupportedWritingSystems 对象。
// 名称：QSupportedWritingSystems
// 地址：0x41b54e56
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSupportedWritingSystems::QSupportedWritingSystems() */

QSupportedWritingSystems * __thiscall
QSupportedWritingSystems::QSupportedWritingSystems(QSupportedWritingSystems *this)

{
  undefined4 *puVar1;
  uint in_r1;
  QSupportedWritingSystems *pQVar2;
  undefined1 auStack_e [2];

  pQVar2 = this;
  puVar1 = operator_new(8);
  *puVar1 = 1;
  FUN_41b55594(puVar1 + 1,0x22,auStack_e + -3,0,pQVar2,in_r1 & 0xffffff);
  *(undefined4 **)this = puVar1;
  return this;
}
