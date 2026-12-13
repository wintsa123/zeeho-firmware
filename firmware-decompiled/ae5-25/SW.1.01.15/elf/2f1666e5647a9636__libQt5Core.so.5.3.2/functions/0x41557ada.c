// 功能：功能未能确认；可见对 absoluteFilePath、setFile 的调用。
// 名称：makeAbsolute
// 地址：0x41557ada
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFileInfo::makeAbsolute() */

int QFileInfo::makeAbsolute(void)

{
  QFileInfo *in_r0;
  int iVar1;
  QString aQStack_14 [4];

  if (((int)((uint)*(byte *)(*(int *)in_r0 + 0x73) << 0x19) < 0) ||
     (iVar1 = FUN_4157371c(*(int *)in_r0 + 4), iVar1 == 0)) {
    iVar1 = 0;
  }
  else {
    absoluteFilePath();
    setFile(in_r0,aQStack_14);
    FUN_414d7bdc(aQStack_14);
  }
  return iVar1;
}
