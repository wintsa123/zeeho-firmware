// 功能：实现 measurementSystem：处理相关业务逻辑；调用 QLocalePrivate::measurementSystem，操作全局量 DAT_415e4fc4、DAT_415e4fc8，根据条件分支处理，包含循环遍历。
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
