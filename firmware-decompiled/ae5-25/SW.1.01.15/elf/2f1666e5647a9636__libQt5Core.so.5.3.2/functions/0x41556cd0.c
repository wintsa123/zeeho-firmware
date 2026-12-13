// 功能：QFileInfo：判断是否为 NativePath。
// 名称：isNativePath
// 地址：0x41556cd0
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFileInfo::isNativePath() const */

bool QFileInfo::isNativePath(void)

{
  int *in_r0;
  int iVar1;
  bool bVar2;

  iVar1 = *in_r0;
  if ((int)((uint)*(byte *)(iVar1 + 0x73) << 0x19) < 0) {
    bVar2 = false;
  }
  else if (*(int *)(iVar1 + 0x40) == 0) {
    bVar2 = true;
  }
  else {
    iVar1 = FUN_4155690c(iVar1,0x200000);
    bVar2 = iVar1 != 0;
  }
  return bVar2;
}
