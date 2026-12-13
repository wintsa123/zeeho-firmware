// 功能：功能未能确认；可见循环处理逻辑。
// 名称：measurementSystem
// 地址：0x414fd684
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QLocalePrivate::measurementSystem() const */

undefined4 __thiscall QLocalePrivate::measurementSystem(QLocalePrivate *this)

{
  int iVar1;
  short *psVar2;

  iVar1 = 0;
  psVar2 = &DAT_415e4fc4;
  while ((*psVar2 != **(short **)this || (psVar2[1] != (*(short **)this)[2]))) {
    iVar1 = iVar1 + 1;
    psVar2 = psVar2 + 4;
    if (iVar1 == 5) {
      return 0;
    }
  }
  return (&DAT_415e4fc8)[iVar1 * 2];
}
