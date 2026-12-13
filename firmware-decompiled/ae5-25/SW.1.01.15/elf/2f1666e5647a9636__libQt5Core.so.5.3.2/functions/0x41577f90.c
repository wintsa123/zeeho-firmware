// 功能：功能未能确认；可见对 close、QFile::remove 的调用。
// 名称：unlock
// 地址：0x41577f90
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QLockFile::unlock() */

void __thiscall QLockFile::unlock(QLockFile *this)

{
  QString *pQVar1;

  pQVar1 = *(QString **)this;
  if (pQVar1[0x10] != (QString)0x0) {
    close(*(int *)(pQVar1 + 4));
    *(undefined4 *)(pQVar1 + 4) = 0xffffffff;
    QFile::remove(pQVar1);
    *(undefined4 *)(pQVar1 + 0xc) = 0;
    pQVar1[0x10] = (QString)0x0;
  }
  return;
}
